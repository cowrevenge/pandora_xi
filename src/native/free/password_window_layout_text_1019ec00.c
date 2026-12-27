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
void password_window_layout_text(struct o_1019ec00_0 *self, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d8;
    uintptr_t eax;
    uint32_t ecx;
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
        loc_4 = (uintptr_t)self;
    }
    else
    {
        ecx = arg_0x4;
        d1 = (double)self->f_48;
        if ((xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            loc_4 = (uintptr_t)self;
        }
        else
        {
            arg_0x4 = (uint32_t)(ecx * 0x3cu);
            t2 = self->f_34;
            t3 = arg_0x8;
            t4 = arg_0x4;
            arg_0x4 = (float)((float)((double)((int32_t)t4)));
            if (((uint8_t)t3) != 0u)
            {
                loc_4 = (uint32_t)t2 * 0xeu;
                x0 = xi_fr(pnx_fcw, ((double)arg_0x4) / ((double)((int32_t)((uint32_t)t2 * 0xeu))));
            }
            else
            {
                eax = ((uint32_t)t2 & 0xffffff00u) | t3;
                loc_4 = (uint32_t)t2 * 0xeu;
                x0 = xi_fr(pnx_fcw, ((double)arg_0x4) / ((double)((int32_t)((uint32_t)t2 * 0xeu))));
                if (x0 < ((double)g_1032961c))
                {
                    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, in_fswx));
                    if (!(x0 < ((double)g_1032a398)))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a398, (*pnx_top), 1u, in_fswx));
                        goto L_1019ec8c;
                    }
                    *out_edx = in_edx;
                    ((uint32_t)password_window_layout_text_step_isShortcutAssined(-12, 0x0u, (uintptr_t)self, 4u, 1u, in_cf, in_df, eax, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, 1u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t5 = (*out_edx);
                    edx = t5;
                    loc_c = 1u;
                L_1019ecb4:;
                    loc_10 = 3u;
                L_1019ecb6:;
                    ((uint32_t)password_window_layout_text_step_isShortcutAssined(-20, 0x0u, (uintptr_t)self, loc_10, loc_c, in_cf, in_df, eax, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, loc_c, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t6 = (uint32_t)self->f_34 * 0xeu;
                    t7 = self->f_34;
                    arg_0x8 = t6;
                    d8 = xi_fr(pnx_fcw, ((double)arg_0x4) / ((double)((int32_t)arg_0x8)));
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
            self->f_48 = (float)((float)x0);
        }
    }
    return;
L_1019ec8c:;
    if (!(x0 < ((double)g_1032df40)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032df40, (*pnx_top), 1u, in_fswx));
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
}

#undef password_window_layout_text_step_isShortcutAssined

/* the judge's shim includes this file and calls it with 32-bit words */
#define password_window_layout_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) password_window_layout_text((struct o_1019ec00_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a14), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19)))
