/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c9d60 */
#define XI_TYPED
#include "atrac3_enc_create_102c9d60.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"

uint32_t atrac3_enc_create(void *self, struct o_10005a40_v6732 *arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_102c9d60_v10 *esi;
    struct o_102c9d60_v10 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t1 = ((struct o_102c9d60_v10 *)(XI_AT(-16) fn_10312fd6(0x30u, out_ecx)));
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    arg1->f_0 = 0u;
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_102c9d84;
    }
    edx = t3;
    *out_edx = (uint32_t)edx;
    return 0x80000003u;
L_102c9d84:;
    esi->f_8 = 1u;
    esi->f_c = 0x84u;
    esi->f_18 = 0x7773u;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t4 = (uint32_t)(XI_AT(-16) fn_10312fd6(0x7773u, out_ecx));
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    esi->f_24 = t4;
    if (t4 != 0u)
    {
        edx = t6;
        goto L_102c9dbe;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        (XI_AT(-16) fn_10312eed((void *)ecx, (uintptr_t)esi, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return 0x80000003u;
L_102c9dbe:;
    arg1->f_0 = (uintptr_t)esi;
    *out_edx = (uint32_t)edx;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) atrac3_enc_create((void *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9)))
