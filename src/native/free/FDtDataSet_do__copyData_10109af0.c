/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109af0 */
#define XI_TYPED
#include "FDtDataSet_do__copyData_10109af0.h"
#include "GNString__copyData_101092c0.h"
#include "fn_103147f1_103147f1.h"

uintptr_t FDtDataSet_do__copyData(uint32_t pnx_entry, uintptr_t self, uintptr_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109aff;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b06;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b0f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b1a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b25;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b29;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b2d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b2f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b39;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b3d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b48;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b5a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b62;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b67;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b71;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b75;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b8f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b93;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b97;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109b9e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109ba2;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109ba9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109baa;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109bb2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109bb4;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109bb9;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109bbd;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109bc1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109bd4;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109be6;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109bec;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109bf0;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109bf7;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109bfa;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109bfe;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109c05;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109c08;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109c0c;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109c14;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109c1a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109c1e;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109c20;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109c22;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109c26;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109c30;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109c35;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109c38;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109c42;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10109c52;
        default:
            break;
    }
    if (((struct o_10109af0_1 *)self)->f_4 == 0)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_10109af0_1 *)self)->f_4;
    E_10109aff:;
        if (((struct o_10023bd0_v525 *)eax)->f_2 <= 1u)
        {
            ecx = self;
            edx = in_edx;
        }
        else
        {
        E_10109b06:;
            t1 = ((struct o_1002c7e0_v5 *)eax)->f_4;
            *out_edx = in_edx;
            (XI_AT(-24) GNString__copyData((struct o_101092c0_0 *)self, (struct o_10001520_v178 *)t1, 0u, t1, (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            ecx = t2;
            edx = t3;
        }
    }
E_10109b0f:;
    if (((struct o_10109af0_1 *)self)->f_4 == 0)
    {
        eax = ((struct o_10109af0_1 *)self)->f_4;
        goto L_10109b2d;
    }
    eax = ((struct o_10109af0_1 *)self)->f_4;
E_10109b1a:;
    if (((struct o_10066160_1 *)eax)->f_4 == 0)
    {
        edi = 0u;
        goto L_10109c38;
    }
    ecx = (uintptr_t)((struct o_10066160_1 *)eax)->f_4;
E_10109b25:;
    if (eax == 0)
    {
        goto L_10109b2d;
    }
E_10109b29:;
    esi = (uintptr_t)((struct o_10004f10_18 *)ecx);
L_10109b2f:;
E_10109b2f:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        edi = 0u;
        goto L_10109c30;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
E_10109b39:;
    edi = 0u;
L_10109b3d:;
E_10109b3d:;
    if (((uint16_t)edi) >= ((uint16_t)arg2))
    {
        goto L_10109c30;
    }
L_10109b48:;
E_10109b48:;
    *out_eax = (uint8_t)eax;
    *out_edx = edx;
    t4 = (XI_AT(-24) fn_103147f1((void *)ecx, (uint8_t)eax, (*out_edx), out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_10109b67;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_10109b5a:;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_10109b48;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
E_10109b62:;
L_10109c30:;
E_10109c30:;
    if ((*((uint8_t *)esi)) != 0x22u)
    {
        goto L_10109c38;
    }
L_10109c35:;
E_10109c35:;
    *((uint8_t *)esi) = (uint8_t)0u;
L_10109c38:;
E_10109c38:;
    if (((uint16_t)edi) >= ((uint16_t)arg2))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)edi);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)edi);
    E_10109c42:;
        arg1[(uint16_t)edi] = 0u;
    }
E_10109c52:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_10109b2d:;
E_10109b2d:;
    esi = 0u;
    goto L_10109b2f;
L_10109b67:;
E_10109b67:;
    if (((struct o_1000de20_2 *)esi)->f_0 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_0;
        goto L_10109c30;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_0;
E_10109b71:;
    if (((uint8_t)eax) != 0x22u)
    {
        goto L_10109bb9;
    }
E_10109b75:;
    ((struct o_10004f10_v370 *)esi)->f_0 = (uint8_t)0u;
    arg1[(uint16_t)edi] = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    if (((struct o_10004f10_v370 *)esi)[1].f_0 == 0u)
    {
        eax = ((uint32_t)edi & 0xff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        edi = (uint32_t)edi + 1u;
        goto L_10109c26;
    }
    eax = ((uint32_t)edi & 0xff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    edi = (uint32_t)edi + 1u;
L_10109b8f:;
E_10109b8f:;
    if (((uint8_t)eax) == 0x22u)
    {
        goto L_10109bb4;
    }
E_10109b93:;
    if (((int8_t)eax) >= 0)
    {
        goto L_10109b9e;
    }
E_10109b97:;
    if (((struct o_1005e290_0 *)esi)->f_1 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
        goto L_10109ba9;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
L_10109b9e:;
E_10109b9e:;
    if (((uint8_t)eax) != 0x5cu)
    {
        goto L_10109baa;
    }
E_10109ba2:;
    if (((struct o_1005e290_0 *)esi)->f_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
        goto L_10109baa;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
L_10109ba9:;
E_10109ba9:;
    esi = (uint32_t)esi + 1u;
L_10109baa:;
E_10109baa:;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_10109b8f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
E_10109bb2:;
L_10109c26:;
E_10109c26:;
    if (((struct o_1000de20_2 *)esi)->f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_0;
        goto L_10109b3d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_0;
    goto L_10109c30;
L_10109bb4:;
E_10109bb4:;
    zf = (*((uint8_t *)esi)) == 0u;
L_10109c20:;
E_10109c20:;
    if (!zf)
    {
    E_10109c22:;
        ((struct o_10004f10_v370 *)esi)->f_0 = (uint8_t)0u;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    }
    goto L_10109c26;
L_10109bb9:;
E_10109bb9:;
    if (((uint8_t)arg3) == 0u)
    {
        goto L_10109bc1;
    }
E_10109bbd:;
    if (((uint8_t)arg3) == ((uint8_t)eax))
    {
        goto L_10109c30;
    }
L_10109bc1:;
E_10109bc1:;
    arg1[(uint16_t)edi] = (uintptr_t)((struct o_1000de20_2 *)esi);
    if (((struct o_1000de20_2 *)esi)->f_0 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_0;
        ecx = (uint16_t)edi;
        edi = (uint32_t)edi + 1u;
        goto L_10109c14;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_0;
    ecx = (uint16_t)edi;
    edi = (uint32_t)edi + 1u;
L_10109bd4:;
E_10109bd4:;
    *out_eax = (uint8_t)eax;
    *out_edx = edx;
    t7 = (XI_AT(-24) fn_103147f1((void *)ecx, (uint8_t)eax, (*out_edx), out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_10109c14;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_10109be6:;
    if (((struct o_1000de20_2 *)esi)->f_0 == 0x22u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_0;
        goto L_10109c14;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_0;
E_10109bec:;
    if (((int8_t)eax) >= 0)
    {
        goto L_10109bfa;
    }
E_10109bf0:;
    if (((struct o_1000de20_2 *)esi)->f_1 == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_1;
        goto L_10109bfa;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_1;
E_10109bf7:;
    esi = (uint32_t)esi + 1u;
L_10109c0c:;
E_10109c0c:;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_10109bd4;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
L_10109c14:;
E_10109c14:;
    if (((uint8_t)arg3) == ((struct o_1000de20_2 *)esi)->f_0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_0;
        goto L_10109c35;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_0;
E_10109c1a:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10109c30;
    }
E_10109c1e:;
    zf = ((uint8_t)(((uint8_t)eax) - 0x22u)) == 0u;
    goto L_10109c20;
L_10109bfa:;
E_10109bfa:;
    if (((uint8_t)eax) != 0x5cu)
    {
        goto L_10109c08;
    }
E_10109bfe:;
    if (((struct o_1000de20_2 *)esi)->f_1 == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_1;
        goto L_10109c08;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_1;
E_10109c05:;
    esi = (uint32_t)esi + 1u;
    goto L_10109c0c;
L_10109c08:;
E_10109c08:;
    if (((uint8_t)arg3) == ((uint8_t)eax))
    {
        goto L_10109c14;
    }
    goto L_10109c0c;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_do__copyData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) FDtDataSet_do__copyData(((a0) == 0x10109affu ? 1u : (a0) == 0x10109b06u ? 2u : (a0) == 0x10109b0fu ? 3u : (a0) == 0x10109b1au ? 4u : (a0) == 0x10109b25u ? 5u : (a0) == 0x10109b29u ? 6u : (a0) == 0x10109b2du ? 7u : (a0) == 0x10109b2fu ? 8u : (a0) == 0x10109b39u ? 9u : (a0) == 0x10109b3du ? 10u : (a0) == 0x10109b48u ? 11u : (a0) == 0x10109b5au ? 12u : (a0) == 0x10109b62u ? 13u : (a0) == 0x10109b67u ? 14u : (a0) == 0x10109b71u ? 15u : (a0) == 0x10109b75u ? 16u : (a0) == 0x10109b8fu ? 17u : (a0) == 0x10109b93u ? 18u : (a0) == 0x10109b97u ? 19u : (a0) == 0x10109b9eu ? 20u : (a0) == 0x10109ba2u ? 21u : (a0) == 0x10109ba9u ? 22u : (a0) == 0x10109baau ? 23u : (a0) == 0x10109bb2u ? 24u : (a0) == 0x10109bb4u ? 25u : (a0) == 0x10109bb9u ? 26u : (a0) == 0x10109bbdu ? 27u : (a0) == 0x10109bc1u ? 28u : (a0) == 0x10109bd4u ? 29u : (a0) == 0x10109be6u ? 30u : (a0) == 0x10109becu ? 31u : (a0) == 0x10109bf0u ? 32u : (a0) == 0x10109bf7u ? 33u : (a0) == 0x10109bfau ? 34u : (a0) == 0x10109bfeu ? 35u : (a0) == 0x10109c05u ? 36u : (a0) == 0x10109c08u ? 37u : (a0) == 0x10109c0cu ? 38u : (a0) == 0x10109c14u ? 39u : (a0) == 0x10109c1au ? 40u : (a0) == 0x10109c1eu ? 41u : (a0) == 0x10109c20u ? 42u : (a0) == 0x10109c22u ? 43u : (a0) == 0x10109c26u ? 44u : (a0) == 0x10109c30u ? 45u : (a0) == 0x10109c35u ? 46u : (a0) == 0x10109c38u ? 47u : (a0) == 0x10109c42u ? 48u : (a0) == 0x10109c52u ? 49u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
