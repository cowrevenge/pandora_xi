/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5655 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXStringBuffer_AddString_102f5655.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t CD3DXStringBuffer_AddString(uintptr_t self, struct x_menu_conf1 *arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d2;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    eax = (uintptr_t)arg1;
    ecx = self;
L_102f5666:;
    if ((*((uint8_t *)eax)) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        goto L_102f5666;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    t1 = (uint32_t)(eax - (uintptr_t)(&arg1->p_1));
    if ((uint32_t)(((struct o_102f5655_0 *)self)->f_10 + 4u) <= (((uint32_t)((struct o_102f5655_0 *)self)->f_14 - t1) - 1u))
    {
        eax = ((uint32_t)((struct o_102f5655_0 *)self)->f_14 - t1) - 1u;
        loc_14 = t1;
        goto L_102f5732;
    }
    eax = ((uint32_t)((struct o_102f5655_0 *)self)->f_14 - t1) - 1u;
    ecx = ((struct o_102f5655_0 *)self)->f_10 + 4u;
    edi = t1;
    loc_14 = t1;
    if (((int32_t)((struct o_102f5655_0 *)self)->f_8) >= 0)
    {
        esi = ((struct o_102f5655_0 *)self)->f_8;
        x0 = (double)((int32_t)((struct o_102f5655_0 *)self)->f_8);
    }
    else
    {
        esi = ((struct o_102f5655_0 *)self)->f_8;
        x0 = (double)((int32_t)((struct o_102f5655_0 *)self)->f_8);
        x0 = xi_fr(pnx_fcw, x0 + ((double)g_10345da4));
    }
    *out_edx = in_edx;
    d2 = xi_fr(pnx_fcw, x0 * ((double)g_1032a404));
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t4 = (uint32_t)(*out_edx);
    if ((((uint32_t)edi) + ((uint32_t)esi)) > t3)
    {
        ecx = ((uint32_t)edi) + ((uint32_t)esi);
        edx = t4;
        loc_8 = ((uint32_t)edi) + ((uint32_t)esi);
    }
    else
    {
        eax = t3;
        ecx = ((uint32_t)edi) + ((uint32_t)esi);
        edx = t4;
        loc_8 = (uint32_t)eax;
    }
    t5 = ((loc_8 + 3u) >> 2u) << 2u;
    *out_eax = t5;
    {
        l_20.f_0 = in_edi;
        l_1c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t6 = (XI_AT(-40) Allocator_Generic(XI_ROOM(t5), &pnx_callee_eax, out_ecx, out_edx));
    }
    if (t6 != 0)
    {
        edx = t6;
        edi = loc_8;
        loc_c = t6;
        goto L_102f56d6;
    }
    edx = t6;
    eax = 0x8007000eu;
L_102f575b:;
    *out_edx = edx;
    return (uint32_t)eax;
L_102f56d6:;
    t7 = (uint32_t)(((uintptr_t)(((unsigned char *)(((struct o_102f5655_0 *)self)->f_c) + ((int32_t)(((struct o_102f5655_0 *)self)->f_8)) * XI_BY(1, 5))) - ((struct o_102f5655_0 *)self)->f_14) / XI_BY(1, 8) * XI_BY(1, 4));
    t8 = ((uint32_t)edx - ((uint32_t)(((uintptr_t)(((unsigned char *)(((struct o_102f5655_0 *)self)->f_c) + ((int32_t)(((struct o_102f5655_0 *)self)->f_8)) * XI_BY(1, 5))) - ((struct o_102f5655_0 *)self)->f_14) / XI_BY(1, 8) * XI_BY(1, 4)))) + ((uint32_t)edi);
    t9 = ((struct o_102f5655_0 *)self)->f_14;
    esi = t9;
    edi = t8;
    ecx = t7 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t7 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    eax = (uintptr_t)((struct o_102f5655_0 *)self)->f_c;
    edx = (uint32_t)t8 - (uint32_t)((struct o_102f5655_0 *)self)->f_14;
    esi = loc_c;
    loc_10 = t8;
L_102f570f:;
    if ((uint32_t)eax < (uint32_t)((struct o_102f5655_0 *)self)->f_10)
    {
        goto L_102f5703;
    }
    t10 = (uintptr_t)((struct o_102f5655_0 *)self)->f_c;
    (XI_AT(-40) operator_delete(t10, &pnx_callee_eax, out_ecx));
    ((struct o_102f5655_0 *)self)->f_c = (uintptr_t *)loc_c;
    ((struct o_102f5655_0 *)self)->f_8 = loc_8;
    ((struct o_102f5655_0 *)self)->f_10 = (uintptr_t)((uintptr_t *)esi);
    ((struct o_102f5655_0 *)self)->f_14 = loc_10;
    eax = loc_10;
L_102f5732:;
    ((struct o_102f5655_0 *)self)->f_14 = (uint32_t)(((uint32_t)((struct o_102f5655_0 *)self)->f_14 - loc_14) - 1u);
    t12 = ((struct o_102f5655_0 *)self)->f_14;
    eax = t12;
    ecx = (uintptr_t)arg1;
    edx = t12;
L_102f5743:;
    t13 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t13);
    if (((uint8_t)t13) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t13;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_102f5743;
    }
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
    t14 = ((struct o_102f5655_0 *)self)->f_14;
    ((struct o_10004ed0_0 *)((struct o_102f5655_0 *)self)->f_10)->f_0 = t14;
    ((struct o_102f5655_0 *)self)->f_10 = ((struct o_102f5655_0 *)self)->f_10 + 4u;
    eax = 0u;
    goto L_102f575b;
L_102f5703:;
    t11 = ((uint32_t)edx) + (uint32_t)((uintptr_t *)eax)[0];
    *((uintptr_t *)esi) = t11;
    eax = eax + 4u;
    ecx = t11;
    esi = (uintptr_t)(((uintptr_t *)esi) + (1));
    goto L_102f570f;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXStringBuffer_AddString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) CD3DXStringBuffer_AddString((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
