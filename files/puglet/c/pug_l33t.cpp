#include <windows.h>
#include "resource.h"

BOOL CALLBACK DlgProc(HWND hDlg, UINT message, WPARAM wParam, LPARAM lParam);

TCHAR szAppName[] = "l33t-o-matic";

/****************************
WinMain
****************************/
int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, PSTR lpCmdLine, int iShowCmd)
{
	if (-1 == DialogBox(hInstance, MAKEINTRESOURCE(IDD_DIALOG1), NULL, DlgProc))
	{
		MessageBox(NULL, "Error: DialogBox();", "Error", MB_ICONERROR);		
	}
	return 0;
}


/****************************
DlgProc
****************************/
BOOL CALLBACK DlgProc(HWND hDlg, UINT message, WPARAM wParam, LPARAM lParam)
{
	PSTR szWindowText;
	UINT x;

	switch (message)
	{
	case WM_INITDIALOG:
		SetWindowText(GetDlgItem(hDlg, IDC_EDIT), "Enter Text To Be Converted");

	case WM_COMMAND:
		switch (wParam)
		{
		case ID_EXIT:
			EndDialog(hDlg, 0);
			return 0;

		case ID_LEET:
			szWindowText = (PSTR) malloc(GetWindowTextLength(GetDlgItem(hDlg, IDC_EDIT)));
			GetWindowText(GetDlgItem(hDlg, IDC_EDIT), szWindowText, 0x100000);

			for (x = 0; x < strlen(szWindowText); x++)
			{
				switch (szWindowText[x])
				{
				case 'e':
				case 'E':
					szWindowText[x] = '3';
					continue;
				case 'a':
				case 'A':
					szWindowText[x] = '4';
					continue;
				case 'i':
				case 'I':
					szWindowText[x] = '1';
					continue;
				case 'o':
				case 'O':
					szWindowText[x] = '0';
					continue;
				case 't':
				case 'T':
					szWindowText[x] = '7';
					continue;
				case 's':
				case 'S':
					szWindowText[x] = '5';
					continue;
				case 'g':
				case 'G':
					szWindowText[x] = '9';
					continue;
				}
			}
			SetWindowText(GetDlgItem(hDlg, IDC_RESULT), szWindowText);
			free(szWindowText);
			return 0;	
		}
	}
	return FALSE;
}



			