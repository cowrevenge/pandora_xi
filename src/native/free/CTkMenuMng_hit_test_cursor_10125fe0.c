/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10125fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_hit_test_cursor_10125fe0.h"
#include "CTkMouse_GetMoveH_10126100.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

uint32_t CTkMenuMng_hit_test_cursor(unsigned char *self, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
double d3;
    double d4;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_4_f;
    uint32_t t1;
    uint32_t t2;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    t1 = xi_ld32(self + (8)) - xi_ld32(self + (60));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    t2 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t1 / xi_fr(pnx_fcw, (double)(int32_t)t2 * (double)(XI_GLOBAL(uint32_t, 0x1032df9cu))));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d3));
    d4 = xi_fr(pnx_fcw, (double)(int32_t)t1 / xi_fr(pnx_fcw, (double)(int32_t)t2 * (double)(XI_GLOBAL(uint32_t, 0x1032df9cu))));
    if ((xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))));
        edx = t2;
        loc_4_f = d3;
        if (!(loc_4_f < (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_4_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)), (*pnx_top), 0u, in_fswx);
            if (!(loc_4_f < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_4_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_4_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
                if ((xi_fsw(loc_4_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(loc_4_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(loc_4_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                }
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_4_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)), (*pnx_top), 0u, in_fswx);
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0xbf800000u));
        }
    }
    else
    {
        eax = xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))));
        edx = t2;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-8), xi_ld32(pnx_sp0 + (-4)));
    t5 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), 0u);
    t6 = in_edx;
    if ((uint8_t)t5 == 0u) goto L_101260ba;
    eax = t5;
    edx = t6;
    d7 = (double)xi_ldf32(pnx_sp0 + (-4));
    if (d7 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u))) goto L_101260ba;
    if (!(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (88)) >> 2u & 1u)) goto L_101260ba;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (88)) >> 2u;
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t8 = CTkMouse_GetMoveH(XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-4)), &pnx_callee_st, &pnx_callee_top, 0u);
    d9 = xi_fpop(pnx_st, pnx_top);
    if (d9 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u))) goto L_101260ba;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)));
    return eax;
L_101260ba: ;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(pnx_sp0 + (-4)));
    return eax;
    return eax;
}
