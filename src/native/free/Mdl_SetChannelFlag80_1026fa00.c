/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026fa00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_SetChannelFlag80_1026fa00.h"
#include "Mdl_QueryEntryFlag_1026f5a0.h"
#include "Mdl_UpdateEntryFlags_1026f9c0.h"
#include "SqItemValue_SetValueByType_10284ff0.h"

void Mdl_SetChannelFlag80(void *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_100224d0_v1129 *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100224d0_v1129 *t7;
    uint32_t t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if (arg2 != 0xffffffffu)
    {
        edx = g_1099aedc;
        esi = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)arg1)) * XI_BY(192, 212)));
        goto L_1026fa54;
    }
    edx = g_1099aedc;
    esi = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)arg1)) * XI_BY(192, 212)));
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    l_10.f_0 = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    (XI_AT(-20) Mdl_QueryEntryFlag(arg1, (struct o_100013c0_t3 *)(&arg_at_4)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (arg1 != 0)
    {
        eax = arg1;
        edx = t2;
        goto L_1026fa79;
    }
    ecx = t1;
    l_c.f_0 = 1u;
    t3 = ((struct o_1026fa00_v14 *)esi)->f_b4;
    l_10.f_0 = t3;
    *out_eax = arg1;
    *out_ecx = ecx;
    *out_edx = t3;
    SqItemValue_SetValueByType((struct o_10284ff0_0 *)t3, 1u);
    t4 = 0u;
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_14.f_0 = 1u;
    l_18.f_0 = 0x80u;
    l_1c.f_0 = arg1;
    {
        pnx_callee_eax = (*out_eax);
        (Mdl_UpdateEntryFlags(arg1, 0x80u, 1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    return;
L_1026fa54:;
    if (arg2 == 0u)
    {
        eax = arg2;
        goto L_1026fa79;
    }
    l_c.f_0 = 1u;
    t7 = ((struct o_1026fa00_v28 *)esi)->f_b4;
    l_10.f_0 = (uintptr_t)t7;
    *out_eax = (uintptr_t)t7;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    SqItemValue_SetValueByType((struct o_10284ff0_0 *)t7, 1u);
    t8 = 0u;
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_14.f_0 = 1u;
    l_18.f_0 = 0x80u;
    l_1c.f_0 = arg1;
    {
        pnx_callee_eax = (*out_eax);
        (Mdl_UpdateEntryFlags(arg1, 0x80u, 1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    return;
L_1026fa79:;
    l_c.f_0 = 0u;
    t11 = ((struct o_1026fa00_v28 *)esi)->f_b4;
    l_10.f_0 = (uintptr_t)t11;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t11;
    *out_edx = edx;
    SqItemValue_SetValueByType((struct o_10284ff0_0 *)t11, 0u);
    t12 = 0u;
    t13 = (*out_ecx);
    t14 = (*out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = 0x80u;
    l_1c.f_0 = arg1;
    {
        pnx_callee_eax = (*out_eax);
        (Mdl_UpdateEntryFlags(arg1, 0x80u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_SetChannelFlag80(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) Mdl_SetChannelFlag80((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
