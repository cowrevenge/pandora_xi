/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10125fe0 */
#define XI_TYPED
#include "CTkMenuMng_hit_test_cursor_10125fe0.h"
#include "CTkMouse_GetMoveH_10126100.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

uint32_t CTkMenuMng_hit_test_cursor(uintptr_t self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d3;
    double d4;
    double d7;
    double d9;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    double loc_4_f;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t8;
    *(uint32_t *)&l_4 = (uint32_t)self;
    t1 = (uint32_t)((struct o_10125fe0_0 *)self)->f_8 - (uint32_t)((struct o_10125fe0_0 *)self)->f_3c;
    *(uint32_t *)&l_4 = (uint32_t)t1;
    t2 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    *(uint32_t *)&l_4 = (uint32_t)t2;
    d3 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t1)) / xi_fr(pnx_fcw, ((double)((int32_t)t2)) * ((double)g_1032df9c))));
    l_4 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)t1)) / xi_fr(pnx_fcw, ((double)((int32_t)t2)) * ((double)g_1032df9c)));
    if ((xi_fsw(d4, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = ((uint32_t)self & 0xffff0000u) | ((uint16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
        edx = t2;
        loc_4_f = d3;
        if (!(loc_4_f < ((double)g_1032a3f0)))
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, (double)g_1032a3f0, (*pnx_top), 0u, in_fswx));
            if (!(loc_4_f < ((double)g_1032961c)))
            {
                eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
            }
            else
            {
                eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
                if ((xi_fsw(loc_4_f, (double)g_1032a3f0, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(loc_4_f, (double)g_1032a3f0, (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(loc_4_f, (double)g_1032a3f0, (*pnx_top), 0u, in_fswx) & 0x4100u;
                    *(uint32_t *)&l_4 = 0u;
                }
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, (double)g_1032a3f0, (*pnx_top), 0u, in_fswx));
            *(uint32_t *)&l_4 = 0xbf800000u;
        }
    }
    else
    {
        eax = xi_fsw(d4, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = ((uint32_t)self & 0xffff0000u) | ((uint16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
        edx = t2;
        *(uint32_t *)&l_4 = 0x3f800000u;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        goto L_101260ba;
    }
    eax = t5;
    edx = t6;
    d7 = (double)l_4;
    if (d7 != ((double)g_103295d8))
    {
        goto L_101260ba;
    }
    if (!(((uint32_t)((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_58 >> 2u) & 1u))
    {
        goto L_101260ba;
    }
    eax = (uint32_t)((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_58 >> 2u;
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    *out_eax = eax;
    t8 = CTkMouse_GetMoveH((struct o_10126100_0 *)ecx, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d9 = xi_fpop(pnx_st, pnx_top);
    if (d9 != ((double)g_103295d8))
    {
        goto L_101260ba;
    }
    xi_fpush(pnx_st, pnx_top, (double)g_1032a3f0);
    return (uint32_t)(*out_eax);
L_101260ba:;
    xi_fpush(pnx_st, pnx_top, (double)l_4);
    return (uint32_t)(*out_eax);
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_hit_test_cursor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) CTkMenuMng_hit_test_cursor((uintptr_t)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
