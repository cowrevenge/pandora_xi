/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c590 */
#define XI_TYPED
#include "FDtDataSet_do_Empty_1010c590.h"
#include "GNString_assign_substring_10109340.h"
#include "fn_103121bf_103121bf.h"
#include "std_string_assign_cstr_101093b0.h"

/* not converted yet: GNString_Empty */
#ifdef XI_JUDGE32
#include "GNString_Empty_101094d0.h"
#ifdef XI_STACK
#define GNString_Empty(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(GNString_Empty)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define GNString_Empty(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(GNString_Empty)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t GNString_Empty(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString_Empty(sp, ...) (GNString_Empty)(__VA_ARGS__)
#endif
uintptr_t FDtDataSet_do_Empty(struct o_1010c590_0 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    *out_edx = in_edx;
    GNString_Empty(-24, 0x0u, (uintptr_t)(&self->a_1010[0]), 0u, in_eax, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (self->f_0 == 0)
    {
        goto L_1010c6d2;
    }
    ecx = t1;
    edx = t2;
L_1010c5ac:;
    if (self->f_1008_4 != 0)
    {
        eax = self->f_1008_4;
        zf = self->f_1008_4 == 0;
        sf = ((int32_t)self->f_1008_4) < 0;
    }
    else
    {
        *out_eax = self->f_0;
        t3 = self->f_0;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t4 = ((XI_AT(-36) fn_103121bf((uintptr_t)(&self->p_4), 1u, 0x1000u, t3, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t5 = (*out_edx);
        self->f_1008_4 = t4;
        self->f_1004 = (uintptr_t)(&self->p_4);
        eax = t4;
        edx = t5;
        zf = t4 == 0;
        sf = ((int32_t)t4) < 0;
    }
    if (zf || sf)
    {
        goto L_1010c653;
    }
    if (self->f_100c != 0u)
    {
        if ((*((uint8_t *)self->f_1004)) != 0xau)
        {
            eax = self->f_1004;
        }
        else
        {
            eax = self->f_1004;
            self->f_100c = (uint8_t)0u;
            self->f_1004 = (uint32_t)((uint32_t)eax + 1u);
            t6 = (uint32_t)self->f_1008_4 - 1u;
            self->f_1008_4 = t6;
            eax = t6;
        }
    }
    t7 = self->f_1004;
    if (((int32_t)self->f_1008_4) <= 0)
    {
        ecx = t7;
        goto L_1010c62b;
    }
    ecx = t7;
    ebp = self->f_1008_4;
    edi = t7;
L_1010c61b:;
    if (((struct o_1010c590_v43 *)edi)->f_0 == 0xdu)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1010c590_v43 *)edi)->f_0;
        goto L_1010c66d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1010c590_v43 *)edi)->f_0;
    if (((uint8_t)eax) == 0xau)
    {
        goto L_1010c668;
    }
    if (((int32_t)((uint32_t)ebp - 1u)) > 0)
    {
        ebp = (uint32_t)ebp - 1u;
        edi = (uintptr_t)(&((struct o_1010c590_v43 *)edi)->f_1);
        goto L_1010c61b;
    }
L_1010c62b:;
    t9 = ((uint32_t)edx & 0xffff0000u) | self->f_1008_2;
    *out_edx = t9;
    (XI_AT(-28) GNString_assign_substring((struct o_10109340_0 *)(&self->a_1010[0]), ((struct o_10001e70_v187 *)ecx), t9, 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edx), 0u, 0u, 0u, 0u, out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    self->f_1008_4 = 0u;
    self->f_1004 = (uintptr_t)(&self->p_4);
    ecx = t10;
    edx = t11;
    goto L_1010c5ac;
L_1010c653:;
    if (self->f_1014 == 0)
    {
        eax = (uintptr_t)self->f_1014;
        ecx = 0u;
    }
    else
    {
        eax = (uintptr_t)self->f_1014;
        ecx = ((struct o_101094d0_1 *)eax)->f_4;
    }
    if (eax == 0)
    {
        goto L_1010c6d2;
    }
    if (((uint8_t *)ecx) == 0)
    {
        goto L_1010c6d2;
    }
    if ((*((uint8_t *)ecx)) == 0u)
    {
        goto L_1010c6d2;
    }
    self->f_100e = (uint16_t)((uint16_t)(self->f_100e + 1u));
    return (uintptr_t)(&self->a_1010[0]);
L_1010c668:;
    if (((struct o_1010c590_v43 *)edi)->f_0 != 0xdu)
    {
        goto L_1010c684;
    }
L_1010c66d:;
    ((struct o_1010c590_v43 *)edi)->f_0 = (uint8_t)0u;
    if (((int32_t)ebp) <= 0)
    {
        goto L_1010c67d;
    }
    if (((struct o_1010c590_v43 *)edi)->f_1 != 0xau)
    {
        goto L_1010c67d;
    }
    ebp = (uint32_t)ebp - 1u;
    edi = (uintptr_t)(&((struct o_1010c590_v43 *)edi)->f_1);
L_1010c684:;
    ((struct o_1010c590_v74 *)edi)->f_0 = (uint8_t)0u;
    t8 = self->f_1004;
    (XI_AT(-24) std_string_assign_cstr((struct o_10109340_0 *)(&self->a_1010[0]), t8, 0u, (*out_eax), &pnx_callee_eax, out_edx));
    self->f_100e = (uint16_t)((uint16_t)(self->f_100e + 1u));
    self->f_1004 = (uintptr_t)(&((struct o_1010c590_v74 *)edi)->p_1);
    self->f_1008_4 = (uint32_t)((uint32_t)ebp - 1u);
    return (uintptr_t)(&self->a_1010[0]);
L_1010c67d:;
    self->f_100c = (uint8_t)1u;
    goto L_1010c684;
L_1010c6d2:;
    return 0u;
}

#undef GNString_Empty
#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_do_Empty(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) FDtDataSet_do_Empty((struct o_1010c590_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
