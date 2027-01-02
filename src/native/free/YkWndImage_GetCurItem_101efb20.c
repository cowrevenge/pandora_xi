/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efb20 */
#define XI_TYPED
#include "YkWndImage_GetCurItem_101efb20.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
struct o_101e8570_t3 *YkWndImage_GetCurItem(struct o_101efb20_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d10;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int16_t)self->a_0_148[0].f_7a_2) <= 0)
    {
        loc_4 = (uintptr_t)self;
        goto L_101efbee;
    }
    eax = (uint32_t)((int16_t)self->a_0_148[0].f_7a_2);
    ebx = (uintptr_t)self->f_94;
    ebp = 0u;
    loc_4 = (uintptr_t)self;
L_101efb3b:;
    t1 = (eax & 0xffff0000u) | ((struct o_101efb20_v1 *)ebx)->f_0;
    if ((t1 & 0x800u) != 0u)
    {
        goto L_101efbde;
    }
    eax = t1;
    ecx = t1 & 0x800u;
    if (eax & 1u)
    {
        goto L_101efb5b;
    }
    if ((eax & 0x20u) != 0u)
    {
        goto L_101efbde;
    }
L_101efb5b:;
    t2 = (uint32_t)((int16_t)self->a_0_148[0].f_1c_2);
    t3 = (uint32_t)((int16_t)self->a_0_148[0].f_6c_2);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t2)) * xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)self->a_0_148[0].f_58_4))) + ((double)self->f_24_4)) + ((double)g_10329a08)) + ((double)((int32_t)t3)));
    d5 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)self->a_0_148[0].f_58_4));
    xi_fpush(pnx_st, pnx_top, d4);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = (uint32_t)((int16_t)self->a_0_148[0].f_1e_2);
    t8 = (uint32_t)((int16_t)self->a_0_148[0].f_6e_2);
    t9 = ((struct o_101efb20_v1 *)ebx)->f_6;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t7)) * d5) + ((double)self->f_28_4)) + ((double)g_10329a08)) + ((double)((int32_t)t8)));
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    if (((int32_t)(((uint32_t)((int16_t)t9)) - ((uint32_t)((int16_t)t6)))) >= 0)
    {
        eax = ((uint32_t)((int16_t)((struct o_101efb20_v1 *)ebx)->f_8)) - ((uint32_t)((int16_t)t11));
        edi = ((uint32_t)((int16_t)t9)) - ((uint32_t)((int16_t)t6));
        loc_4 = t8;
    }
    else
    {
        eax = ((uint32_t)((int16_t)((struct o_101efb20_v1 *)ebx)->f_8)) - ((uint32_t)((int16_t)t11));
        edi = ((uint32_t)((int16_t)t9)) - ((uint32_t)((int16_t)t6));
        loc_4 = t8;
        edi = -edi;
    }
    if (((int32_t)eax) < 0)
    {
        eax = -eax;
    }
    if (((int32_t)edi) >= 5)
    {
        goto L_101efbde;
    }
    if (((int32_t)eax) < 5)
    {
        goto L_101efbf6;
    }
L_101efbde:;
    if (((int32_t)(ebp + 1u)) < ((int16_t)self->a_0_148[0].f_7a_2))
    {
        eax = (uint32_t)((int16_t)self->a_0_148[0].f_7a_2);
        ebx = (uintptr_t)((((struct o_101efb20_v1 *)ebx) + (1)));
        ebp = ebp + 1u;
        goto L_101efb3b;
    }
L_101efbee:;
    return 0;
L_101efbf6:;
    return (struct o_101e8570_t3 *)((struct o_101efb20_v1 *)ebx);
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_GetCurItem(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YkWndImage_GetCurItem((struct o_101efb20_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
