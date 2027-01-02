/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e55b1 */
#define XI_TYPED
#include "CD3DXCodecYUV_Commit_102e55b1.h"

uint32_t CD3DXCodecYUV_Commit(struct o_102e55b1_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t cf;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uintptr_t loc_10;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10001520_v178 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t zf;
    if (self->f_108c != 0u)
    {
        if (self->f_1090 != 0u)
        {
            t1 = (struct o_10001520_v178 *)XI_NARROW((((uint32_t)self->f_18 + (self->f_1070 * 2u)) + ((uint32_t)self->f_1074 * self->f_1050)) + ((uint32_t)self->f_1080 * self->f_1054));
            t2 = self->f_1070;
            if (self->f_1070 < self->f_1078)
            {
                eax = (uintptr_t)self->f_106c;
                loc_10 = (uintptr_t)t1;
                loc_c = t2;
            L_102e5617:;
                d3 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102e55b1_v2 *)eax)->f_10) * ((double)g_103461f8)) + xi_fr(pnx_fcw, ((double)((struct o_102e55b1_v2 *)eax)->f_18) * ((double)g_103461f4))) + xi_fr(pnx_fcw, ((double)((struct o_102e55b1_v2 *)eax)->f_14) * ((double)g_103461f0))));
                d4 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102e55b1_v2 *)eax)->f_8) * ((double)g_103461ec)) - xi_fr(pnx_fcw, ((double)((struct o_102e55b1_v2 *)eax)->f_4) * ((double)g_103461e8))) - xi_fr(pnx_fcw, ((double)((struct o_102e55b1_v2 *)eax)->f_0) * ((double)g_103461e4))));
                d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102e55b1_v2 *)eax)->f_0) * ((double)g_103461ec)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102e55b1_v2 *)eax)->f_4) * ((double)g_103461e0)) + xi_fr(pnx_fcw, ((double)((struct o_102e55b1_v2 *)eax)->f_8) * ((double)g_103461dc)))));
                d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102e55b1_v2 *)eax)->f_0) * ((double)g_103461f8)) + xi_fr(pnx_fcw, ((double)((struct o_102e55b1_v2 *)eax)->f_4) * ((double)g_103461f0))) + xi_fr(pnx_fcw, ((double)((struct o_102e55b1_v2 *)eax)->f_8) * ((double)g_103461f4))) + ((double)g_10329a08)));
                d7 = (double)((float)xi_fr(pnx_fcw, d3 + ((double)g_10329a08)));
                d8 = (double)((float)xi_fr(pnx_fcw, d4 + ((double)g_10329a08)));
                d9 = (double)((float)xi_fr(pnx_fcw, d5 + ((double)g_10329a08)));
                if (((int32_t)(((uint32_t)((uint32_t)xi_fist32(pnx_fcw, d6))) + 0x10u)) >= 0)
                {
                    edx = ((uint32_t)((uint32_t)xi_fist32(pnx_fcw, d6))) + 0x10u;
                    ebx = ((uint32_t)((uint32_t)xi_fist32(pnx_fcw, d8))) + 0x80u;
                    esi = ((uint32_t)((uint32_t)xi_fist32(pnx_fcw, d7))) + 0x10u;
                    edi = ((uint32_t)((uint32_t)xi_fist32(pnx_fcw, d9))) + 0x80u;
                    if (((int32_t)edx) > 255)
                    {
                        edx = 0xffu;
                    }
                }
                else
                {
                    ebx = ((uint32_t)((uint32_t)xi_fist32(pnx_fcw, d8))) + 0x80u;
                    esi = ((uint32_t)((uint32_t)xi_fist32(pnx_fcw, d7))) + 0x10u;
                    edi = ((uint32_t)((uint32_t)xi_fist32(pnx_fcw, d9))) + 0x80u;
                    edx = 0u;
                }
                if (((int32_t)esi) >= 0)
                {
                    if (((int32_t)esi) > 255)
                    {
                        esi = 0xffu;
                    }
                }
                else
                {
                    esi = 0u;
                }
                if (((int32_t)ebx) >= 0)
                {
                    if (((int32_t)ebx) > 255)
                    {
                        ebx = 0xffu;
                    }
                }
                else
                {
                    ebx = 0u;
                }
                if (((int32_t)edi) >= 0)
                {
                    if (((int32_t)edi) <= 255)
                    {
                        cf = edi < 0xffu;
                        pf = PARITY((uint8_t)(edi - 0xffu));
                        zf = edi == 0xffu;
                        sf = ((int32_t)(edi - 0xffu)) < 0;
                        of = ((edi ^ 0xffu) & (edi ^ (edi - 0xffu))) >> 0x1fu;
                    }
                    else
                    {
                        cf = edi < 0xffu;
                        pf = PARITY((uint8_t)(edi - 0xffu));
                        zf = edi == 0xffu;
                        sf = ((int32_t)(edi - 0xffu)) < 0;
                        of = ((edi ^ 0xffu) & (edi ^ (edi - 0xffu))) >> 0x1fu;
                        edi = 0xffu;
                    }
                }
                else
                {
                    edi = 0u;
                    cf = 0u;
                    pf = PARITY(0u);
                    zf = 1u;
                    sf = 0u;
                    of = 0u;
                }
                t10 = self->f_1094;
                t11 = self->f_1098;
                ((struct o_100fd9d0_v23 *)loc_10)->f_0 = (uint16_t)((uint16_t)((edx << (t10 & 0x1fu)) | (ebx << (t11 & 0x1fu))));
                ((struct o_100fd9d0_v23 *)loc_10)->f_2 = (uint16_t)((uint16_t)((esi << (self->f_1094 & 0x1fu)) | (edi << (self->f_1098 & 0x1fu))));
                if ((loc_c + 2u) < self->f_1078)
                {
                    eax = (uintptr_t)((((struct o_102e55b1_v2 *)eax) + (1)));
                    loc_10 = (uintptr_t)((((struct o_100fd9d0_v23 *)loc_10) + (1)));
                    loc_c = loc_c + 2u;
                    goto L_102e5617;
                }
            }
            self->f_108c = 0u;
        }
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecYUV_Commit(a0, a1, a2, a3) CD3DXCodecYUV_Commit((struct o_102e55b1_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
