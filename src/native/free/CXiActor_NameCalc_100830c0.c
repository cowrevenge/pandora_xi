/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100830c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_NameCalc_100830c0.h"
#include "XiActor_XiActor_calc_name_screen_pos_10082fb0.h"
#include "app_get_frame_count_10014d50.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CXiActor_NameCalc(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d15;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t2 = XiActor_XiActor_calc_name_screen_pos(0u, arg1, arg2, eax, ecx, edx, esi, in_fswx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    if ((uint8_t)t2 != 0u)
    {
        esi = t1;
        goto L_100830f0;
    }
    eax = t2;
    return eax;
L_100830f0: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) <= (XI_GLOBAL(uint32_t, 0x103581d8u)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x103581d8u));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
        goto L_10083108;
    }
    eax = (XI_GLOBAL(uint32_t, 0x103581d8u));
    return eax & 0xffffff00u;
L_10083108: ;
    if (ecx >= (XI_GLOBAL(uint32_t, 0x103581d4u)))
    {
        edx = (XI_GLOBAL(uint32_t, 0x103581d4u));
        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)xi_fr(pnx_fcw, (double)(int64_t)cow_i64(eax - ecx, 0u) / (double)(int32_t)(eax - edx))));
        eax = eax - edx;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x3f800000u));
    }
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t3 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t4 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (772))))((uint32_t)(uintptr_t)(self)));
    t5 = in_edx;
    if ((uint8_t)t4 == 0u)
    {
        edx = t5;
        goto L_1008315e;
    }
    eax = t4;
    edx = t5;
    if ((XI_GLOBAL(uint32_t, 0x10487f80u)) == 0u) goto L_1008315e;
    return eax & 0xffffff00u;
L_1008315e: ;
    t6 = xi_ld32(self + (120));
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t6));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)) == 0u)
    {
        eax = t6;
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t7 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t8 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (768))))((uint32_t)(uintptr_t)(self)));
        t9 = in_edx;
        if ((uint8_t)t8 == 0u)
        {
            edx = t9;
        }
        else
        {
            edx = t9;
            t10 = xi_ld32(self + (120)) & 0xffffff00u;
            xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t10));
        }
    }
    if ((xi_ld8(self + (136)) & 4u) != 0u)
    {
        t11 = xi_ld8(XI_PTR(unsigned char *, arg4) + (3));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t12 = (app_get_frame_count(&pnx_callee_eax), 0u);
        t13 = xi_divs(t12 << 4u, 0x168u);
        t14 = xi_mods(t12 << 4u, 0x168u);
        xi_st8(XI_PTR(unsigned char *, arg4) + (3), (uint8_t)(0u));
        arg_0xc = (uint32_t)(t14);
        d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x1032a840u))))) * (double)(XI_GLOBAL(uint32_t, 0x1032b08cu))) + (double)(XI_GLOBAL(uint32_t, 0x1032d3dcu))) * (double)(int32_t)t11);
        xi_fpush(pnx_st, pnx_top, d15);
        t16 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t17 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) | ((t16 & 0xffffff00u) | (t16 & 0x80u)) << 0x11u;
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t17));
    }
    if (xi_ld16(self + (178)) != 0u) goto L_10083205;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (8)) == 0u) goto L_10083205;
    return 1u;
L_10083205: ;
    return 0u;
    return eax;
}
