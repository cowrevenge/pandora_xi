/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubJ_OnDrawCalc_10139660.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "free_ftol_10311c6c_10311c6c.h"

void AbilitySortMenuSubJ_OnDrawCalc(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(YkWndPartyLeader1_fn_100e8b80((uint32_t)(uintptr_t)(self), edx, 0u, &pnx_callee_edx));
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        if ((int16_t)xi_ld16(self + (44)) >= 1000)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
            goto L_10139693;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
        if ((int32_t)ecx < 1000) goto L_101396dd;
        xi_st32(self + (36), (uint32_t)(0x3f800000u));
L_101396d9: ;
        xi_st8(self + (46), (uint8_t)(1u));
L_101396dd: ;
        xi_st16(self + (44), (uint16_t)((uint16_t)ecx));
        if ((int32_t)ecx < 3000)
        {
            if ((int32_t)ecx < 2000)
            {
                if ((int32_t)ecx < 1000)
                {
                    edi = 0u;
                }
                else
                {
                    edi = 0x800060b0u;
                }
            }
            else
            {
                edi = 0x8000b060u;
            }
        }
        else
        {
            edi = 0x802060d0u;
        }
        *out_edx = edx;
        d5 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (36)) * (double)(XI_GLOBAL(uint32_t, 0x1032a34cu)));
        xi_fpush(pnx_st, pnx_top, d5);
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t7 = machine_edx;
        if ((int16_t)t6 <= 255)
        {
            eax = t6;
            edx = t7;
        }
        else
        {
            edx = t7;
            eax = 0xffu;
        }
        t8 = (uint32_t)(int16_t)(eax - 0x7fu) << 0x18u;
        t9 = ((t8 ^ edi) & 0xffffffu) ^ t8;
        xi_st32(self + (40), (uint32_t)(t9));
        eax = t8;
    }
    *out_edx = edx;
    return;
L_10139693: ;
    if ((int32_t)ecx < 1000) goto L_101396dd;
    if (xi_ld8(self + (46)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (46));
        x0 = (double)xi_ldf32(self + (36));
        goto L_101396c3;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (46));
    x0 = (double)xi_ldf32(self + (36));
    d3 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1033138cu)));
    xi_stf32(self + (36), (float)((float)d3));
    if ((xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x10329990u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x10329990u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x10329990u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        xi_st8(self + (46), (uint8_t)(0u));
    }
    goto L_101396dd;
L_101396c3: ;
    d4 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x10329d34u)));
    xi_stf32(self + (36), (float)((float)d4));
    if (!(d4 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        goto L_101396dd;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
    goto L_101396d9;
}
