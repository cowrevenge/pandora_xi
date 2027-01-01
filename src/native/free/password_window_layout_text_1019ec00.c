/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ec00 */
#define XI_TYPED
#include "password_window_layout_text_1019ec00.h"

/* not converted yet: password_window_layout_text_step_isShortcutAssined */
#ifdef XI_JUDGE32
#include "password_window_layout_text_step_isShortcutAssined_1019ef60.h"
#ifdef XI_STACK
#define password_window_layout_text_step_isShortcutAssined(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(password_window_layout_text_step_isShortcutAssined)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#else
#define password_window_layout_text_step_isShortcutAssined(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26) ((uintptr_t)(uint32_t)(password_window_layout_text_step_isShortcutAssined)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26)))
#endif
#else
extern uintptr_t password_window_layout_text_step_isShortcutAssined(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define password_window_layout_text_step_isShortcutAssined(sp, ...) (password_window_layout_text_step_isShortcutAssined)(__VA_ARGS__)
#endif
void password_window_layout_text(uintptr_t self, uintptr_t in_cf, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d1;
    double d8;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uintptr_t loc_c;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    double x0;
    if (((int32_t)arg_0x4) < 0)
    {
        loc_4 = self;
    }
    else
    {
        ecx = arg_0x4;
        d1 = (double)((struct o_1019ec00_0 *)self)->f_48;
        if ((xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            loc_4 = self;
        }
        else
        {
            arg_0x4 = (uint32_t)ecx * 0x3cu;
            t2 = ((struct o_1019ec00_0 *)self)->f_34;
            t3 = (uint8_t)arg_0x8;
            t4 = (uint32_t)arg_0x4;
            arg_0x4 = xi_as_u32((float)((float)((double)((int32_t)t4))));
            if (((uint8_t)t3) != 0u)
            {
                loc_4 = (uint32_t)t2 * 0xeu;
                x0 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) / ((double)((int32_t)((uint32_t)t2 * 0xeu))));
            }
            else
            {
                eax = ((uint32_t)t2 & 0xffffff00u) | t3;
                loc_4 = (uint32_t)t2 * 0xeu;
                x0 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) / ((double)((int32_t)((uint32_t)t2 * 0xeu))));
                if (x0 < ((double)g_1032961c))
                {
                    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, in_fswx));
                    if (!(x0 < ((double)g_1032a398)))
                    {
                        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a398, (*pnx_top), 1u, in_fswx));
                        goto L_1019ec8c;
                    }
                    *out_edx = in_edx;
                    ((uint32_t)password_window_layout_text_step_isShortcutAssined(-20, 0x0u, self, 4u, 0u, in_cf, in_df, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, 1u, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t5 = (*out_edx);
                    edx = t5;
                    loc_c = 1u;
                L_1019ecb4:;
                    loc_10 = 3u;
                L_1019ecb6:;
                    ((uint32_t)password_window_layout_text_step_isShortcutAssined(-20, 0x0u, self, loc_10, 0u, in_cf, in_df, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, loc_c, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t6 = (uint32_t)((struct o_1019ec00_0 *)self)->f_34 * 0xeu;
                    t7 = ((struct o_1019ec00_0 *)self)->f_34;
                    arg_0x8 = t6;
                    d8 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) / ((double)((int32_t)arg_0x8)));
                    if (!(d8 < ((double)g_1032961c)))
                    {
                        x0 = d8;
                    }
                    else
                    {
                        x0 = d8;
                        x0 = (double)g_1032961c;
                    }
                }
            }
            ((struct o_1019ec00_0 *)self)->f_48 = (float)((float)x0);
        }
    }
    return;
L_1019ec8c:;
    if (!(x0 < ((double)g_1032df40)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032df40, (*pnx_top), 1u, in_fswx));
        goto L_1019eca1;
    }
    edx = in_edx;
    loc_c = 1u;
    loc_10 = 4u;
    goto L_1019ecb6;
L_1019eca1:;
    if (!(x0 < ((double)g_1032d698)))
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
    return;
}

#undef password_window_layout_text_step_isShortcutAssined

/* the judge's shim includes this file and calls it with 32-bit words */
#define password_window_layout_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) password_window_layout_text((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19)))
