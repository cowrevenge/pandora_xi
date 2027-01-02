/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116c90 */
#define XI_TYPED
#include "CTkDrawCtrlFrame_LocateCalc_10116c90.h"
#include "md5_final_copy_digest_100d7560.h"
#include "md5_init_second_copy_100d7420.h"
#include "md5_update_second_copy_100d7450.h"

uint32_t CTkDrawCtrlFrame_LocateCalc(struct o_10116c90_0 *arg1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_1005e9c0_v296 *)(uintptr_t)(xi_my + (-104)))
#define l_58 (*(struct o_10116540_v79 *)(uintptr_t)(xi_my + (-88)))
#else
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_1005e9c0_v296 l_68;
    struct o_10116540_v79 l_58;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_6c.f_0 = in_edi;
    if ((uint32_t)arg1->f_0 > 0xfc0u)
    {
        eax = 0xffffffffu;
    }
    else
    {
        ecx = arg1->f_0;
        if ((uint32_t)ecx < 0x1cu)
        {
            eax = 0xffffffffu;
        }
        else
        {
            l_70.f_0 = in_esi;
            arg1->f_c = 0u;
            l_74.f_0 = (uintptr_t)(&l_58);
            arg1->f_10 = 0u;
            arg1->f_14 = 0u;
            arg1->f_18 = 0u;
            *out_edx = (uintptr_t)(&l_58);
            (md5_init_second_copy((struct o_100d7420_0 *)(&l_58), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
            t1 = (*out_edx);
            l_78.f_0 = arg1->f_0;
            l_7c.f_0 = (uintptr_t)arg1;
            l_80.f_0 = (uintptr_t)(&l_58);
            *out_ecx = (uintptr_t)(&l_58);
            {
                pnx_callee_eax = reg_eax;
                (md5_update_second_copy_100d7450(reg_ebx, reg_esi, reg_edi, reg_ebp, (struct o_100d7450_4 *)(&l_58), (struct o_100d7450_5 *)arg1, arg1->f_0, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp), (uint32_t)pnx_callee_eax);
            }
            t2 = (*out_ecx);
            l_84.f_0 = (uintptr_t)(&l_58);
            l_88.f_0 = (uintptr_t)(&l_68);
            {
                l_80.f_0 = (uintptr_t)(&l_58);
                l_7c.f_0 = (uintptr_t)arg1;
                (XI_AT(-140) md5_final_copy_digest((struct o_1001b990_1 *)(&l_68), (struct o_100d7560_1 *)(&l_58), reg_eax, out_ecx, out_edx));
            }
            t3 = l_68.f_0;
            t4 = (uint32_t)(*(&l_68.a_4[1]));
            t5 = (uint32_t)(*(&l_68.a_4[0]));
            arg1->f_c = (uint32_t)t3;
            t6 = (uint32_t)(*(&l_68.a_4[2]));
            arg1->f_10 = t5;
            arg1->f_14 = t4;
            arg1->f_18 = t6;
            eax = 0u;
        }
    }
    return eax;
}

#undef l_58
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlFrame_LocateCalc(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkDrawCtrlFrame_LocateCalc((struct o_10116c90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
