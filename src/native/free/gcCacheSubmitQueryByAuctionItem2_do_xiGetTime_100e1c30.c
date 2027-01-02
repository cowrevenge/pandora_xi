/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e1c30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcCacheSubmitQueryByAuctionItem2_do_xiGetTime_100e1c30.h"
#include "xiGetTime_100dbe10.h"

uintptr_t gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(uint32_t pnx_entry, struct o_10007ef0_v99 *arg4, struct o_10007ef0_v99 *arg5, struct x_XiDateTime *arg6, struct x_XiDateTime *arg7, uintptr_t arg8, uintptr_t arg9, void *arg10, uintptr_t arg11, uint32_t arg12, struct o_100e1c30_10 *arg1, uintptr_t arg2, struct o_100e1c30_12 *arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_100e1c30_18 *machine_ebp, struct x_XiDateTime *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1c3d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1c43;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1c48;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1c4a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1c66;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1c6d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1c73;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1c90;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1c97;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1c9e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1ca1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1cdd;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1cf0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1cf5;
        case 15:
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1d25;
        case 16:
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1d2e;
        case 17:
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1d36;
        case 18:
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1d38;
        case 19:
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1d41;
        case 20:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1d4a;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1d59;
        case 22:
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1d64;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1d6c;
        case 24:
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1d9f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1da7;
        case 26:
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1dda;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1de2;
        case 28:
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1e15;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1e1d;
        case 30:
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1e4d;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1e55;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1e83;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1e88;
        case 34:
            eax = (*out_eax);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1ebd;
        case 35:
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1ec4;
        case 36:
            eax = (*out_eax);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1ec9;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_100e1ed6;
        default:
            break;
    }
    if (arg1 == 0)
    {
        goto L_100e1c6d;
    }
E_100e1c3d:;
    t1 = arg1->f_8;
    if (((uint16_t)t1) == 0u)
    {
        goto L_100e1c6d;
    }
E_100e1c43:;
    t2 = arg1->f_4;
    if (t2 == 0u)
    {
        goto L_100e1c6d;
    }
E_100e1c48:;
    ecx = 0u;
L_100e1c4a:;
E_100e1c4a:;
    t3 = *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x1f20, 0x1f98) + ((uint16_t)ecx) * XI_BY(2004, 2036));
    if (t3 == 0)
    {
        goto L_100e1c73;
    }
E_100e1c66:;
    if (((uint16_t)((uint32_t)ecx + 1u)) < 2u)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_100e1c4a;
    }
L_100e1c6d:;
E_100e1c6d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_100e1c73:;
E_100e1c73:;
    if (((uintptr_t)(((unsigned char *)arg1 + XI_BY(0x1f0c, 0x1f7c) + ((uint16_t)ecx) * XI_BY(2004, 2036)))) == 0)
    {
        goto L_100e1c6d;
    }
    edx = ((uint16_t)ecx) * 0x7du;
    ebp = (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x1f0c, 0x1f7c) + ((uint16_t)ecx) * XI_BY(2004, 2036)));
E_100e1c90:;
    if (((struct o_100e1c30_v189 *)ebp)->f_14 != 0)
    {
        eax = ((struct o_100e1c30_v189 *)ebp)->f_14;
    E_100e1c97:;
        t4 = (uint32_t)((struct o_100e1c30_v191 *)ebp)->f_18;
        XI_CALL_AT(-12, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)0u);
    E_100e1c9e:;
    }
E_100e1ca1:;
    ((struct o_100e1c30_v195 *)ebp)->f_4 = (uint8_t)0u;
    ((struct o_100e1c30_v195 *)ebp)->f_0 = 0u;
    ((struct o_100e1c30_v195 *)ebp)->f_14 = 0u;
    ((struct o_100e1c30_v195 *)ebp)->f_18 = 0u;
    ((struct o_100e1c30_v195 *)ebp)->f_1c = (uint16_t)0u;
    ((struct o_100e1c30_v195 *)ebp)->f_5 = (uint8_t)0u;
    ((struct o_100e1c30_v195 *)ebp)->f_6 = (uint16_t)0u;
    ((struct o_100e1c30_v195 *)ebp)->f_7b0 = (uint16_t)0u;
    ((struct o_100e1c30_v195 *)ebp)->f_7b2 = (uint16_t)2u;
    ((struct o_100e1c30_v195 *)ebp)->f_7b4 = 0u;
    if (arg2 == 0)
    {
    E_100e1d64:;
        if (arg3 == 0)
        {
            goto L_100e1d9f;
        }
    E_100e1d6c:;
        esi = (uintptr_t)arg3;
        edi = (uintptr_t)(((unsigned char *)((struct o_100e1c30_v208 *)ebp) + XI_BY(0x20, 0x30)));
        ecx = 0x15u;
        while ((uint32_t)ecx)
        {
            *((uintptr_t *)edi) = ((struct o_100d7ed0_v9 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ((struct o_100e1c30_v208 *)ebp)->f_7b4 = (uintptr_t)c_100e16a0;
        ((struct o_100e1c30_v208 *)ebp)->f_7b8 = (uintptr_t)c_100e1f20;
        ((struct o_100e1c30_v208 *)ebp)->f_7bc = (uintptr_t)c_100e2060;
        ((struct o_100e1c30_v208 *)ebp)->f_8 = (uint16_t)1u;
    L_100e1e83:;
    E_100e1e83:;
        eax = 3u;
        edx = arg2;
    }
    else
    {
    E_100e1cdd:;
        if (((uint32_t)((struct o_100e1c30_11 *)arg2)->f_0_4 & 0x1001000u) == 0u)
        {
            ecx = 0x1au;
            edi = (uint32_t)ebp + 0x20u;
        }
        else
        {
            edi = (uint32_t)ebp + 0x20u;
        E_100e1cf0:;
            ecx = 0x1e4u;
        }
    E_100e1cf5:;
        esi = arg2;
        while (ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_100784a0_v136 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ((struct o_100e1c30_v234 *)ebp)->f_7b4 = (uintptr_t)c_100e16a0;
        ((struct o_100e1c30_v234 *)ebp)->f_7b8 = (uintptr_t)c_100e1ee0;
        ((struct o_100e1c30_v234 *)ebp)->f_7bc = (uintptr_t)c_100e2060;
        ((struct o_100e1c30_v234 *)ebp)->f_8 = (uint16_t)0u;
        if ((((struct o_100e1c30_11 *)arg2)->f_0_1 & 2u) == 0u)
        {
            goto L_100e1d36;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100e1c30_11 *)arg2)->f_0_1;
    E_100e1d25:;
        if (((int16_t)((struct o_100e1c30_11 *)arg2)->f_22) <= 0)
        {
            goto L_100e1d36;
        }
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_100e1c30_11 *)arg2)->f_22;
    E_100e1d2e:;
        ecx = (uint16_t)ecx;
    L_100e1d38:;
    E_100e1d38:;
        ((struct o_100e1c30_v245 *)ebp)->f_a = (uint16_t)((uint16_t)ecx);
        if (((uint16_t)ecx) == 0u)
        {
            goto L_100e1d59;
        }
    E_100e1d41:;
        if (((int16_t)((struct o_100e1c30_11 *)arg2)->f_26) <= 0)
        {
            goto L_100e1d59;
        }
        edx = ((uint32_t)arg2 & 0xffff0000u) | ((struct o_100e1c30_11 *)arg2)->f_26;
    E_100e1d4a:;
        ((struct o_100e1c30_v251 *)ebp)->f_c = (uint16_t)((uint16_t)edx);
        eax = 3u;
        edx = (uint16_t)edx;
    }
L_100e1e88:;
E_100e1e88:;
    *(uintptr_t *)((unsigned char *)((struct o_100e1c30_v254 *)ebp) + XI_BY(0x7b4, 0x7c8) + ((uint16_t)eax) * XI_BY(4, 8)) = 0u;
    ((struct o_100e1c30_v254 *)ebp)->f_18 = arg11;
    ((struct o_100e1c30_v254 *)ebp)->f_e = (uint16_t)((uint16_t)arg8);
    ((struct o_100e1c30_v254 *)ebp)->f_14 = (uintptr_t)arg10;
    ((struct o_100e1c30_v254 *)ebp)->f_10 = arg9;
    if (((uint16_t)arg12) >= 1u)
    {
    E_100e1ec4:;
        eax = (uint16_t)arg12;
    }
    else
    {
    E_100e1ebd:;
        eax = 1u;
    }
E_100e1ec9:;
    ((struct o_100e1c30_v266 *)ebp)->f_1c = (uint16_t)((uint16_t)eax);
    ((struct o_100e1c30_v266 *)ebp)->f_1e = (uint16_t)0u;
    *out_eax = eax;
    t5 = (XI_AT(-16) xiGetTime(0u, arg10, (*out_edx), out_ecx, out_edx));
    eax = t5;
E_100e1ed6:;
    ((struct o_10004ed0_0 *)ebp)->f_0 = eax;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)((struct o_10004ed0_0 *)ebp);
L_100e1d36:;
E_100e1d36:;
    ecx = 0u;
    goto L_100e1d38;
L_100e1d59:;
E_100e1d59:;
    ((struct o_100e1c30_v251 *)ebp)->f_c = (uint16_t)0u;
    eax = 3u;
    edx = 0u;
    goto L_100e1e88;
L_100e1d9f:;
E_100e1d9f:;
    if (arg4 == 0)
    {
        goto L_100e1dda;
    }
E_100e1da7:;
    esi = (uintptr_t)arg4;
    edi = (uintptr_t)(((unsigned char *)((struct o_100e1c30_v208 *)ebp) + XI_BY(0x20, 0x30)));
    ecx = 5u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = ((struct o_100784a0_v136 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_100e1c30_v208 *)ebp)->f_7b4 = (uintptr_t)c_100e16a0;
    ((struct o_100e1c30_v208 *)ebp)->f_7b8 = (uintptr_t)c_100e1fa0;
    ((struct o_100e1c30_v208 *)ebp)->f_7bc = (uintptr_t)c_100e2060;
    ((struct o_100e1c30_v208 *)ebp)->f_8 = (uint16_t)2u;
    goto L_100e1e83;
L_100e1dda:;
E_100e1dda:;
    if (arg5 == 0)
    {
        goto L_100e1e15;
    }
E_100e1de2:;
    esi = (uintptr_t)arg5;
    edi = (uintptr_t)(((unsigned char *)((struct o_100e1c30_v208 *)ebp) + XI_BY(0x20, 0x30)));
    ecx = 0x2au;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = ((struct o_100784a0_v136 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_100e1c30_v208 *)ebp)->f_7b4 = (uintptr_t)c_100e16a0;
    ((struct o_100e1c30_v208 *)ebp)->f_7b8 = (uintptr_t)c_100e2020;
    ((struct o_100e1c30_v208 *)ebp)->f_7bc = (uintptr_t)c_100e2060;
    ((struct o_100e1c30_v208 *)ebp)->f_8 = (uint16_t)3u;
    eax = 3u;
    edx = arg2;
    goto L_100e1e88;
L_100e1e15:;
E_100e1e15:;
    if (arg6 == 0)
    {
        goto L_100e1e4d;
    }
E_100e1e1d:;
    esi = (uintptr_t)arg6;
    edi = (uintptr_t)(((unsigned char *)((struct o_100e1c30_v208 *)ebp) + XI_BY(0x20, 0x30)));
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_100e1c30_v208 *)ebp)->f_7b4 = (uintptr_t)c_100e16a0;
    ((struct o_100e1c30_v208 *)ebp)->f_7b8 = (uintptr_t)c_100e1f60;
    ((struct o_100e1c30_v208 *)ebp)->f_7bc = (uintptr_t)c_100e2060;
    ((struct o_100e1c30_v208 *)ebp)->f_8 = (uint16_t)4u;
    goto L_100e1e83;
L_100e1e4d:;
E_100e1e4d:;
    if (arg7 == 0)
    {
        eax = 0u;
        edx = arg2;
        goto L_100e1e88;
    }
E_100e1e55:;
    esi = (uintptr_t)arg7;
    edi = (uintptr_t)(((unsigned char *)((struct o_100e1c30_v208 *)ebp) + XI_BY(0x20, 0x30)));
    ecx = 0x101u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_100e1c30_v208 *)ebp)->f_7b4 = (uintptr_t)c_100e16a0;
    ((struct o_100e1c30_v208 *)ebp)->f_7b8 = (uintptr_t)c_100e1fe0;
    ((struct o_100e1c30_v208 *)ebp)->f_7bc = (uintptr_t)c_100e2060;
    ((struct o_100e1c30_v208 *)ebp)->f_8 = (uint16_t)5u;
    goto L_100e1e83;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uint32_t)(uintptr_t)(XI_SP(a21) gcCacheSubmitQueryByAuctionItem2_do_xiGetTime(((a0) == 0x100e1c3du ? 1u : (a0) == 0x100e1c43u ? 2u : (a0) == 0x100e1c48u ? 3u : (a0) == 0x100e1c4au ? 4u : (a0) == 0x100e1c66u ? 5u : (a0) == 0x100e1c6du ? 6u : (a0) == 0x100e1c73u ? 7u : (a0) == 0x100e1c90u ? 8u : (a0) == 0x100e1c97u ? 9u : (a0) == 0x100e1c9eu ? 10u : (a0) == 0x100e1ca1u ? 11u : (a0) == 0x100e1cddu ? 12u : (a0) == 0x100e1cf0u ? 13u : (a0) == 0x100e1cf5u ? 14u : (a0) == 0x100e1d25u ? 15u : (a0) == 0x100e1d2eu ? 16u : (a0) == 0x100e1d36u ? 17u : (a0) == 0x100e1d38u ? 18u : (a0) == 0x100e1d41u ? 19u : (a0) == 0x100e1d4au ? 20u : (a0) == 0x100e1d59u ? 21u : (a0) == 0x100e1d64u ? 22u : (a0) == 0x100e1d6cu ? 23u : (a0) == 0x100e1d9fu ? 24u : (a0) == 0x100e1da7u ? 25u : (a0) == 0x100e1ddau ? 26u : (a0) == 0x100e1de2u ? 27u : (a0) == 0x100e1e15u ? 28u : (a0) == 0x100e1e1du ? 29u : (a0) == 0x100e1e4du ? 30u : (a0) == 0x100e1e55u ? 31u : (a0) == 0x100e1e83u ? 32u : (a0) == 0x100e1e88u ? 33u : (a0) == 0x100e1ebdu ? 34u : (a0) == 0x100e1ec4u ? 35u : (a0) == 0x100e1ec9u ? 36u : (a0) == 0x100e1ed6u ? 37u : 0u), (struct o_10007ef0_v99 *)(uintptr_t)(a1), (struct o_10007ef0_v99 *)(uintptr_t)(a2), (struct x_XiDateTime *)(uintptr_t)(a3), (struct x_XiDateTime *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (void *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_100e1c30_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_100e1c30_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_100e1c30_18 *)(uintptr_t)(a18), (struct x_XiDateTime *)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28))))
