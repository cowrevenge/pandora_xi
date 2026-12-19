/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101772e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_CompilePixelShader_101772e0.h"
#include "BumpmapShader_source_length_10177350.h"
#include "D3DXAssembleShader_102daa2d.h"
#include "Gfx_CompilePixelShader_get_member_helper_10177340.h"

uint32_t Gfx_CompilePixelShader(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10177306u: eax = (*out_eax); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10177306;
    case 0x10177338u: eax = (*out_eax); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10177338;
    default: break;
    }
E_101772e0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-24)));
    t1 = (uint32_t)(uintptr_t)(BumpmapShader_source_length((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t3 = (uint32_t)(uintptr_t)((Gfx_CompilePixelShader_get_member_helper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
    t6 = D3DXAssembleShader(t3, xi_ld32(pnx_sp0 + (-28)), 2u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u);
    if ((int32_t)t6 < 0)
    {
        eax = t6;
    }
    else
    {
E_10177306:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
        *out_eax = (uint32_t)(uintptr_t)(self);
        *out_edx = arg1;
        t7 = xi_ld32(self + (0));
        t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t10 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (12))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1)));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t8));
        t13 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (348))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t10));
        t14 = (*out_ecx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        eax = t13;
    }
E_10177338:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
    return eax;
}
