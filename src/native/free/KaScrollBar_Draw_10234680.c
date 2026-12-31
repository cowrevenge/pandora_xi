/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234680 */
#define XI_TYPED
#include "KaScrollBar_Draw_10234680.h"
#include "Menu_GetTableEntry_10220cf0.h"

/* not converted yet: Cell_DrawFirstStretched */
#ifdef XI_JUDGE32
#include "Cell_DrawFirstStretched_10120000.h"
#ifdef XI_STACK
#define Cell_DrawFirstStretched(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17) ((uintptr_t)(uint32_t)(Cell_DrawFirstStretched)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define Cell_DrawFirstStretched(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17) ((uintptr_t)(uint32_t)(Cell_DrawFirstStretched)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t Cell_DrawFirstStretched(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Cell_DrawFirstStretched(sp, ...) (Cell_DrawFirstStretched)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t KaScrollBar_Draw(struct o_10234680_0 *self, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d6;
    uintptr_t eax = 0u;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t loc_8;
    uint32_t loc_c;
    struct o_10003710_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_10003710_t3 *t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10003710_t3 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    struct o_10003710_t3 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_10 != 0)
    {
        eax = self->f_10;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        d1 = xi_fr(pnx_fcw, ((double)((int32_t)self->f_0)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_20) - ((double)g_1032961c)) * ((double)g_1032a3a0)));
        xi_fpush(pnx_st, pnx_top, d1);
        t2 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t3 = (*out_ecx);
        t4 = (uint32_t)(*out_edx);
        t5 = self->f_8 >> 1u;
        *out_ecx = t3;
        *out_edx = t4;
        d6 = xi_fr(pnx_fcw, ((double)((int32_t)self->f_4)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_24) - ((double)g_1032961c)) * ((double)((int32_t)t5))));
        xi_fpush(pnx_st, pnx_top, d6);
        t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t8 = (*out_ecx);
        t9 = (uint32_t)(*out_edx);
        t10 = Menu_GetTableEntry(3u, 0u);
        t11 = self->f_1c;
        t12 = self->f_18;
        t13 = *(uint32_t *)&self->f_24;
        t14 = *(uint32_t *)&self->f_20;
        ((uint32_t)Cell_DrawFirstStretched(-76, (uintptr_t)t10, 0u, 8u, 4u, t14, t13, t12, t11, 0u, t2, t7, 0u, edx, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t15 = xi_divs((uint32_t)self->f_10 + ((self->f_8 - 9u) * self->f_c), (uint32_t)self->f_10);
        t16 = xi_mods((uint32_t)self->f_10 + ((self->f_8 - 9u) * self->f_c), (uint32_t)self->f_10);
        if (((int32_t)self->f_10) <= ((int32_t)self->f_c))
        {
            ecx = self->f_10;
            edx = t15;
            ebx = t2;
            ebp = t7;
            edi = self->f_8 - 8u;
            loc_8 = t15;
            loc_c = 0u;
        }
        else
        {
            ecx = self->f_10;
            edx = t15;
            ebx = t2;
            ebp = t7;
            edi = self->f_8 - 8u;
            loc_8 = t15;
            t17 = xi_divs(((uint32_t)edi - (uint32_t)edx) * self->f_14, (uint32_t)ecx - self->f_c);
            t18 = xi_mods(((uint32_t)edi - (uint32_t)edx) * self->f_14, (uint32_t)ecx - self->f_c);
            ecx = (uint32_t)ecx - self->f_c;
            edx = t18;
            loc_c = t17;
        }
        t19 = Menu_GetTableEntry(3u, 3u);
        t20 = self->f_1c;
        t21 = self->f_18;
        t22 = *(uint32_t *)&self->f_24;
        t23 = *(uint32_t *)&self->f_20;
        *out_edx = loc_c + 4u;
        ((uint32_t)Cell_DrawFirstStretched(-76, (uintptr_t)t19, loc_c + 4u, 6u, loc_8, t23, t22, t21, t20, 0u, ebx, ebp, 1u, edx, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        t26 = Menu_GetTableEntry(3u, 1u);
        t27 = self->f_1c;
        t28 = self->f_18;
        t29 = *(uint32_t *)&self->f_24;
        t30 = *(uint32_t *)&self->f_20;
        *out_edx = t30;
        ((uint32_t)Cell_DrawFirstStretched(-76, (uintptr_t)t26, 4u, 8u, edi, t30, t29, t28, t27, 0u, ebx, ebp, 0u, edx, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        t33 = self->f_8;
        t34 = Menu_GetTableEntry(3u, 2u);
        t35 = self->f_1c;
        t36 = self->f_18;
        t37 = *(uint32_t *)&self->f_24;
        t38 = *(uint32_t *)&self->f_20;
        ((uint32_t)Cell_DrawFirstStretched(-76, (uintptr_t)t34, t33 - 4u, 8u, 4u, t38, t37, t36, t35, 0u, ebx, ebp, 0u, edx, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
    return eax;
}

#undef Cell_DrawFirstStretched
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaScrollBar_Draw(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a2) KaScrollBar_Draw((struct o_10234680_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
