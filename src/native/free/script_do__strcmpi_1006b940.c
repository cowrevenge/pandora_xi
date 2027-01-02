/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b940 */
#define XI_TYPED
#include "script_do__strcmpi_1006b940.h"
#include "gcPMsgDbg_do_fgets_1006b850.h"

uintptr_t script_do__strcmpi(struct o_1006b900_0 *self, struct x_menu_conf1 *arg1, struct x_menu_conf1 *arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_414 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1044)))
#define l_410 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1040)))
#define l_40c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(struct o_n23079 *)(uintptr_t)(xi_my + (-1024)))
#else
    struct o_10005a40_v6732 l_414;
    struct o_10005a40_v6732 l_410;
    struct o_100013c0_t3 l_40c;
    struct o_100013c0_t3 l_408;
    struct o_100013c0_t3 l_404;
    struct o_n23079 l_400;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_404;
    uint32_t loc_408;
    uint32_t loc_40c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t zf;
    l_404.f_0 = in_ebx;
    l_408.f_0 = in_esi;
    l_40c.f_0 = in_edi;
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t1 = (~((uint32_t)ecx)) - 1u;
    l_410.f_0 = (uintptr_t)(&l_400);
    *out_eax = (uintptr_t)(&l_400);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (uint32_t)(*out_esi);
        t2 = ((XI_AT(-1044) gcPMsgDbg_do_fgets((struct o_1006b850_0 *)self, (struct x_menu_conf1 *)(&l_400), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        loc_404 = in_ebx;
        loc_408 = in_esi;
        loc_40c = in_edi;
        goto L_1006b999;
    }
    eax = t2;
    edx = t3;
    edi = t1;
    edi = (uintptr_t)(&l_400.a_0[(int32_t)((uint32_t)edi)]);
    loc_404 = in_ebx;
    loc_408 = in_esi;
    loc_40c = in_edi;
L_1006b974:;
    l_410.f_0 = (uintptr_t)arg1;
    l_414.f_0 = (uintptr_t)(&l_400);
    *((uint8_t *)edi) = (uint8_t)0u;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    t4 = XI_CALL_AT(-1028, (uintptr_t)c_10314060, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(&l_400), (uintptr_t)edx, 4u, (uintptr_t)(&l_400), (uintptr_t)arg1, (uintptr_t)loc_40c, (uintptr_t)loc_408);
    t5 = (*out_ecx);
    if (t4 == 0)
    {
        ecx = t5;
        goto L_1006b9a7;
    }
    eax = t4;
    l_410.f_0 = (uintptr_t)(&l_400);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_400);
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (uint32_t)(*out_esi);
        t6 = ((XI_AT(-1044) gcPMsgDbg_do_fgets((struct o_1006b850_0 *)self, (struct x_menu_conf1 *)(&l_400), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    if (t6 != 0)
    {
        eax = t6;
        edx = t7;
        loc_404 = l_404.f_0;
        loc_408 = l_408.f_0;
        loc_40c = l_40c.f_0;
        goto L_1006b974;
    }
    loc_404 = l_404.f_0;
    loc_408 = l_408.f_0;
    loc_40c = l_40c.f_0;
L_1006b999:;
    *out_ebx = loc_404;
    *out_esi = loc_408;
    *out_edi = loc_40c;
    return 0u;
L_1006b9a7:;
    if (arg2 == 0)
    {
        goto L_1006b9cd;
    }
    edx = (uintptr_t)self->f_4;
    esi = (uintptr_t)arg2;
L_1006b9b7:;
    t8 = *((uint8_t *)edx);
    *((uint8_t *)esi) = (uint8_t)((uint8_t)t8);
    if (((uint8_t)t8) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        goto L_1006b9b7;
    }
    *out_ebx = l_404.f_0;
    *out_esi = l_408.f_0;
    *out_edi = l_40c.f_0;
    return (uintptr_t)arg2;
L_1006b9cd:;
    *out_ebx = l_404.f_0;
    *out_esi = l_408.f_0;
    *out_edi = l_40c.f_0;
    return (uintptr_t)self->f_4;
}

#undef l_400
#undef l_404
#undef l_408
#undef l_40c
#undef l_410
#undef l_414

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do__strcmpi(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) script_do__strcmpi((struct o_1006b900_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
