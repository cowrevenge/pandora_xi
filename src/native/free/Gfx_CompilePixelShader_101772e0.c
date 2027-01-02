/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101772e0 */
#define XI_TYPED
#include "Gfx_CompilePixelShader_101772e0.h"
#include "BumpmapShader_source_length_10177350.h"
#include "D3DXAssembleShader_102daa2d.h"
#include "Gfx_CompilePixelShader_get_member_helper_10177340.h"

uintptr_t Gfx_CompilePixelShader(uint32_t pnx_entry, struct o_101772e0_1 *self, uintptr_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101772e0_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_101772e0_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_100a2dd0_v187 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10177306;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10177338;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_esi;
    l_c.f_0 = 0u;
    l_10.f_0 = (uintptr_t)(&l_4);
    l_14.f_0 = 0u;
    l_18.f_0 = 2u;
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    t1 = BumpmapShader_source_length((struct o_10177350_0 *)self, 0u);
    t2 = (uint32_t)(*out_edx);
    l_1c.f_0 = t1;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (Gfx_CompilePixelShader_get_member_helper((struct o_100215c0_v83 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    l_20.f_0 = t3;
    t6 = (XI_AT(-36) D3DXAssembleShader(t3, l_1c.f_0, 2u, 0, (uintptr_t *)(&l_4), 0, reg_ebx, (uint32_t)(*out_edi), (uint32_t)(*out_esi), in_fs_base, 0u, 0u, 0u, 0u, reg_ebp));
    if (((int32_t)t6) < 0)
    {
        eax = t6;
    }
    else
    {
    E_10177306:;
        l_c.f_0 = in_edi;
        l_10.f_0 = arg1;
        l_14.f_0 = (uintptr_t)self;
        *out_eax = (uintptr_t)self;
        *out_edx = arg1;
        t7 = self->f_0;
        t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        t9 = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
        t10 = XI_CALL_AT(-12, (uintptr_t)t7->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
        t11 = (uint32_t)(*out_ecx);
        t12 = (uint32_t)(*out_edx);
        l_10.f_0 = t10;
        l_14.f_0 = t8;
        t13 = XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)t9)->f_15c, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)t10);
        t14 = (uint32_t)(*out_ecx);
        l_10.f_0 = (uintptr_t)self;
        XI_CALL_AT(-12, (uintptr_t)self->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 1u, (uintptr_t)self);
        eax = t13;
    }
E_10177338:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_CompilePixelShader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) Gfx_CompilePixelShader(((a0) == 0x10177306u ? 1u : (a0) == 0x10177338u ? 2u : 0u), (struct o_101772e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13))))
