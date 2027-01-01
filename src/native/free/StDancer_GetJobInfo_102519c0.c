/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102519c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StDancer_GetJobInfo_102519c0.h"
#include "StAvatarGetMonolith_10250c40.h"

uint32_t StDancer_GetJobInfo(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
    case 0x102519ceu: eax = (*out_eax); ecx = (*out_ecx); goto E_102519ce;
    case 0x102519edu: eax = (*out_eax); ecx = (*out_ecx); goto E_102519ed;
    case 0x102519f8u: eax = (*out_eax); ecx = (*out_ecx); goto E_102519f8;
    case 0x10251a00u: eax = (*out_eax); ecx = (*out_ecx); goto E_10251a00;
    case 0x10251a07u: eax = (*out_eax); ecx = (*out_ecx); goto E_10251a07;
    case 0x10251a0fu: eax = (*out_eax); ecx = (*out_ecx); goto E_10251a0f;
    case 0x10251a20u: eax = (*out_eax); ecx = (*out_ecx); goto E_10251a20;
    case 0x10251a33u: eax = (*out_eax); ecx = (*out_ecx); goto E_10251a33;
    case 0x10251a7du: eax = (*out_eax); ecx = (*out_ecx); goto E_10251a7d;
    case 0x10251a8au: eax = (*out_eax); ecx = (*out_ecx); goto E_10251a8a;
    case 0x10251a92u: eax = (*out_eax); ecx = (*out_ecx); goto E_10251a92;
    default: break;
    }

    if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) & 2u) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        goto L_10251a92;
    }
    E_102519ce: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    t1 = arg_0x8 - 1u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10669158u));
    *out_eax = arg1;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10669158u)); t2 = StAvatarGetMonolith(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), arg1, (*out_eax), reg_esi, in_fswx, reg_esi, (pnx_sp0_src - 0x28u), t1, pnx_st, pnx_top, pnx_fcw, out_ecx, &reg_edx, &pnx_callee_esi); }
    eax = t2;
    E_102519ed: ;
    if (eax != 0u) goto L_10251a92;
    E_102519f8: ;
    if (arg_0xc == 0u)
    {
        eax = arg_0xc;
    }
    else
    {
        eax = arg_0xc;
    E_10251a00: ;
        t3 = arg_0x8 + 1u;
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t3));
    }
    E_10251a07: ;
    if (arg_0x10 == 0u) goto L_10251a8a;
    ecx = arg_0x10;
    E_10251a0f: ;
    d4 = (double)xi_ldf32(pnx_sp0 + (-8));
    if (d4 < (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_10251a7d;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_10251a20: ;
    d5 = (double)xi_ldf32(pnx_sp0 + (-8));
    if ((xi_fsw(d5, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_10251a7d;
    E_10251a33: ;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) / (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x750u))) + (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)(XI_GLOBAL(float, 0x1032a344u)));
    xi_stf32(XI_PTR(unsigned char *, ecx), (float)((float)d6));
    d7 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10335314u)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) / (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x750u))) + (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)(XI_GLOBAL(float, 0x1033cddcu))));
    xi_stf32(XI_PTR(unsigned char *, ecx + 4u), (float)((float)d7));
    return 0u;
L_10251a7d: ;
    E_10251a7d: ;
    xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(0xbf800000u));
    xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(0xbf800000u));
L_10251a8a: ;
    E_10251a8a: ;
    return 0u;
L_10251a92: ;
    E_10251a92: ;
    return 0xffffffffu;
}
