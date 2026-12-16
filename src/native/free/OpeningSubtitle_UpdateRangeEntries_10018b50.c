/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OpeningSubtitle_UpdateRangeEntries_10018b50.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "free_ftol_10311c6c_10311c6c.h"

void OpeningSubtitle_UpdateRangeEntries(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d10;
    double d14;
    double d15;
    double d16;
    double d17;
    double d2;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t loc_4;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (4)) == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = xi_ld32(self + (4));
        if ((int32_t)xi_ld32(self + (12)) >= 24)
        {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            ecx = xi_ld32(self + (12));
            d1 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10350e60u + ecx * 8u));
            d2 = (double)xi_ldf32(self + (16));
            if (!(d1 <= d2))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx);
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx);
                d3 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10350e64u + ecx * 8u));
                d4 = (double)xi_ldf32(self + (16));
                if ((xi_fsw(d3, d4, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d3, d4, (*pnx_top), 0u, in_fswx) & 0x4100u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                }
                else
                {
                    t5 = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) * 0x190u + ((uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) * 0x190u) >> 0x1fu) & 0x1ffu)) >> 9u);
                    t6 = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) >> 0x1fu)) >> 1u);
                    t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))))) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))))) + (32));
                    *out_edx = t7;
                    t8 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))))) + (32));
                    t9 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))));
                    d10 = xi_fr(pnx_fcw, (double)(int32_t)t6 - xi_fr(pnx_fcw, (double)(int32_t)t7 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))));
                    xi_fpush(pnx_st, pnx_top, d10);
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));
                    t11 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
                    t12 = in_edx;
                    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-12)));
                    t13 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t9), t11, t5, 0x80808080u, 0u, 0u, in_ebp, in_ebx, t9, in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                    eax = t13;
                    loc_4 = t7;
                }
            }
            d14 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10350e64u + xi_ld32(self + (12)) * 8u));
            d15 = (double)xi_ldf32(self + (16));
            if (d14 <= d15)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, d15, (*pnx_top), 0u, in_fswx);
                ecx = xi_ld32(self + (12));
                xi_st32(self + (12), (uint32_t)(ecx + 1u));
                d16 = (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10350e64u + ecx * 8u + 8u));
                d17 = (double)xi_ldf32(self + (16));
                if (d16 <= d17)
                {
                    ecx = ecx + 1u;
                    xi_st32(self + (12), (uint32_t)(ecx + 1u));
                }
            }
        }
    }
    return;
}
