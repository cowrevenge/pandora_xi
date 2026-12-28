/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011bd10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_do_next_char_to_sq_1011bd10.h"
#include "font_char_advance_1011d840.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

uint32_t font_do_next_char_to_sq(uint32_t pnx_entry, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
double d11;
    double d12;
    double d13;
    double d9;
    uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx = (*out_edx);
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x1011bd30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1011bd30;
    case 0x1011bd3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1011bd3d;
    case 0x1011bd4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1011bd4e;
    case 0x1011bd53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1011bd53;
    default: break;
    }
E_1011bd10:
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_eax = 0u;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = menu_cnqframe_fn_1011ce80(XI_CAST(struct menu_cnqframe *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), eax, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    eax = t2;
    ecx = t3;
E_1011bd30:
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    pnx_esp = pnx_sp0_src - 0x10u;
    font_char_advance(eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), eax, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    edx = t4;
    esi = eax;
E_1011bd3d:
    if ((int32_t)(esi & 0x3fu) >= 0)
    {
        eax = esi & 0x3fu;
    }
    else
    {
        eax = esi & 0x3fu;
E_1011bd4e:
        eax = (eax - 1u | 0xffffffc0u) + 1u;
    }
E_1011bd53:
    arg_0x4 = (uint32_t)(eax);
    t5 = (uint16_t)esi >> 6u;
    t6 = arg_0x8;
    t7 = arg_0x4;
    arg_0x4 = (uint32_t)(t5);
    t8 = xi_ld32(pnx_sp0 + (-12));
    d9 = xi_fr(pnx_fcw, (double)(int32_t)t7 * (double)(XI_GLOBAL(float, 0x1032a9e8u)));
    t10 = arg_0x4;
    xi_stf32(XI_PTR(unsigned char *, t6) + (0), (float)((float)d9));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t7 + (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)(XI_GLOBAL(float, 0x1032a9e8u)));
    xi_stf32(XI_PTR(unsigned char *, t6) + (8), (float)((float)d11));
    d12 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a778u)) * (double)(int32_t)t10);
    xi_stf32(XI_PTR(unsigned char *, t6) + (4), (float)((float)d12));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t10 + (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)(XI_GLOBAL(float, 0x1032a778u)));
    xi_stf32(XI_PTR(unsigned char *, t6) + (12), (float)((float)d13));
    *out_esi = t8;
    *out_edx = edx;
    return (t6 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-8));
    return eax;
}
