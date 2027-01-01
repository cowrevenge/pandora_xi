/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010acd0 */
#define XI_TYPED
#include "FDtCondition_MakeOpeString_1010acd0.h"
#include "NetCellFont_Release_101090a0.h"
#include "std_string_assign_cstr_101093b0.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: GNString_ctor_RC8GNString */
#ifdef XI_JUDGE32
#include "GNString_ctor_RC8GNString_101091b0.h"
#ifdef XI_STACK
#define GNString_ctor_RC8GNString(sp, a0, a1, a3, a4, a5, a6) (GNString_ctor_RC8GNString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define GNString_ctor_RC8GNString(sp, a0, a1, a3, a4, a5, a6) (GNString_ctor_RC8GNString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void GNString_ctor_RC8GNString(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString_ctor_RC8GNString(sp, ...) (GNString_ctor_RC8GNString)(__VA_ARGS__)
#endif
uintptr_t FDtCondition_MakeOpeString(struct o_1010acd0_0 *self, struct o_10109430_1 *arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10109340_0 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10109340_0 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_c.f_0 = in_esi;
    *out_edx = in_edx;
    (GNString_fn_10109110((uintptr_t)(&l_8), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t1 = (*out_edx);
    if (self->f_18 == 0u)
    {
        eax = self->f_18;
        edx = t1;
        goto L_1010acfb;
    }
    eax = self->f_18;
    edx = t1;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1010acf4;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        goto L_1010ad09;
    }
    eax = eax - 1u;
    l_10.f_0 = (uintptr_t)(&g_1036bf0c);
    loc_10 = (uintptr_t)(&g_1036bf0c);
L_1010ad00:;
    *out_edx = edx;
    (XI_AT(-20) std_string_assign_cstr(&l_8, loc_10, 0u, (*out_eax), &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    edx = t2;
L_1010ad09:;
    if (self->f_1c > 5u)
    {
        goto L_1010ad49;
    }
    eax = self->f_1c;
    switch (eax)
    {
        case 0:
            goto L_1010ad18;
        case 1:
            goto L_1010ad1f;
        case 2:
            goto L_1010ad26;
        case 3:
            goto L_1010ad2d;
        case 4:
            goto L_1010ad34;
        case 5:
            goto L_1010ad3b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1010acf4:;
    l_10.f_0 = (uintptr_t)(&g_1036bf10);
    loc_10 = (uintptr_t)(&g_1036bf10);
    goto L_1010ad00;
L_1010acfb:;
    l_10.f_0 = (uintptr_t)(&g_1036bf14);
    loc_10 = (uintptr_t)(&g_1036bf14);
    goto L_1010ad00;
L_1010ad18:;
    l_10.f_0 = (uintptr_t)(&g_1036bf08);
    loc_10 = (uintptr_t)(&g_1036bf08);
L_1010ad40:;
    *out_edx = edx;
    (XI_AT(-20) std_string_assign_cstr(&l_8, loc_10, 0u, (*out_eax), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    edx = t4;
L_1010ad49:;
    l_10.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = edx;
    {
        pnx_callee_esi = reg_esi;
        t5 = (GNString_ctor_RC8GNString(-20, (uintptr_t)arg1, (uintptr_t)(&l_8), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t6 = (*out_edx);
    (XI_AT(-16) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    return (uintptr_t)arg1;
L_1010ad1f:;
    l_10.f_0 = (uintptr_t)(&g_1036bf04);
    loc_10 = (uintptr_t)(&g_1036bf04);
    goto L_1010ad40;
L_1010ad26:;
    l_10.f_0 = (uintptr_t)(&g_1036bf00);
    loc_10 = (uintptr_t)(&g_1036bf00);
    goto L_1010ad40;
L_1010ad2d:;
    l_10.f_0 = (uintptr_t)(&g_1036befc);
    loc_10 = (uintptr_t)(&g_1036befc);
    goto L_1010ad40;
L_1010ad34:;
    l_10.f_0 = (uintptr_t)(&g_1036bef8);
    loc_10 = (uintptr_t)(&g_1036bef8);
    goto L_1010ad40;
L_1010ad3b:;
    l_10.f_0 = (uintptr_t)(&g_1036bef4);
    loc_10 = (uintptr_t)(&g_1036bef4);
    goto L_1010ad40;
    return 0u;
}

#undef GNString_fn_10109110
#undef GNString_ctor_RC8GNString
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtCondition_MakeOpeString(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) FDtCondition_MakeOpeString((struct o_1010acd0_0 *)(uintptr_t)(a0), (struct o_10109430_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
