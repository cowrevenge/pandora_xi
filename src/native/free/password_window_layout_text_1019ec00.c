/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ec00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "password_window_layout_text_1019ec00.h"
#include "password_window_layout_text_step_isShortcutAssined_1019ef60.h"

void password_window_layout_text(unsigned char *self, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;
    if ((int32_t)arg_0x4 < 0)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        ecx = arg_0x4;
        d1 = (double)xi_ldf32(self + (72));
        if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            arg_0x4 = (uint32_t)(ecx * 0x3cu);
            t2 = xi_ld32(self + (52));
            t3 = arg_0x8;
            t4 = arg_0x4;
            arg_0x4 = (float)((float)(double)(int32_t)t4);
            if ((uint8_t)t3 != 0u)
            {
                loc_4 = t2 * 0xeu;
                x0 = xi_fr(pnx_fcw, (double)arg_0x4 / (double)(int32_t)(t2 * 0xeu));
            }
            else
            {
                eax = (t2 & 0xffffff00u) | t3;
                loc_4 = t2 * 0xeu;
                x0 = xi_fr(pnx_fcw, (double)arg_0x4 / (double)(int32_t)(t2 * 0xeu));
                if (x0 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu)))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
                    if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x1032a398u))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a398u)), (*pnx_top), 1u, in_fswx);
                        goto L_1019ec8c;
                    }
                    *out_edx = in_edx;
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                    password_window_layout_text_step_isShortcutAssined(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 4u, 1u, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, 1u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                    t5 = machine_edx;
                    edx = t5;
                    loc_c = 1u;
L_1019ecb4: ;
                    loc_10 = 3u;
L_1019ecb6: ;
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                    password_window_layout_text_step_isShortcutAssined(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), loc_10, loc_c, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, loc_c, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                    t6 = xi_ld32(self + (52)) * 0xeu;
                    t7 = xi_ld32(self + (52));
                    arg_0x8 = (uint32_t)(t6);
                    d8 = xi_fr(pnx_fcw, (double)arg_0x4 / (double)(int32_t)arg_0x8);
                    if (!(d8 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
                    {
                        x0 = d8;
                    }
                    else
                    {
                        x0 = d8;
                        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
                    }
                }
            }
            xi_stf32(self + (72), (float)((float)x0));
        }
    }
    return;
L_1019ec8c: ;
    if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x1032df40u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032df40u)), (*pnx_top), 1u, in_fswx);
        goto L_1019eca1;
    }
    edx = in_edx;
    loc_c = 1u;
    loc_10 = 4u;
    goto L_1019ecb6;
L_1019eca1: ;
    if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x1032d698u))))
    {
        edx = in_edx;
        loc_c = 2u;
    }
    else
    {
        edx = in_edx;
        loc_c = 1u;
    }
    goto L_1019ecb4;
}
