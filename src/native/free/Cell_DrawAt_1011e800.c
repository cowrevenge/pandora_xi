/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011e800 */
#define XI_TYPED
#include "Cell_DrawAt_1011e800.h"

/* not converted yet: Util_Copy16Bytes */
#ifdef XI_JUDGE32
#include "Util_Copy16Bytes_10039810.h"
#define Util_Copy16Bytes(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(Util_Copy16Bytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t Util_Copy16Bytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CYyTexMng_FindByName */
#ifdef XI_JUDGE32
#include "CYyTexMng_FindByName_1003ac80.h"
#ifdef XI_STACK
#define CYyTexMng_FindByName(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(CYyTexMng_FindByName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define CYyTexMng_FindByName(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(CYyTexMng_FindByName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t CYyTexMng_FindByName(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CYyTexMng_FindByName(sp, ...) (CYyTexMng_FindByName)(__VA_ARGS__)
#endif
/* not converted yet: Cell_DrawQuadBlended */
#ifdef XI_JUDGE32
#include "Cell_DrawQuadBlended_1011f300.h"
#ifdef XI_STACK
#define Cell_DrawQuadBlended(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) (Cell_DrawQuadBlended)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define Cell_DrawQuadBlended(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) (Cell_DrawQuadBlended)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void Cell_DrawQuadBlended(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Cell_DrawQuadBlended(sp, ...) (Cell_DrawQuadBlended)(__VA_ARGS__)
#endif
/* not converted yet: free_strlwr_10315ae8 */
#ifdef XI_JUDGE32
#include "free_strlwr_10315ae8_10315ae8.h"
#ifdef XI_STACK
#define free_strlwr_10315ae8(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(free_strlwr_10315ae8)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define free_strlwr_10315ae8(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(free_strlwr_10315ae8)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t free_strlwr_10315ae8(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define free_strlwr_10315ae8(sp, ...) (free_strlwr_10315ae8)(__VA_ARGS__)
#endif
void Cell_DrawAt(struct o_1011e800_0 *self, uint32_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100a3800_0 *)(uintptr_t)(xi_my + (-16)))
#else
    uintptr_t l_28;
    uint32_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    struct o_100a3800_0 l_10;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d15;
    double d19;
    double d23;
    double d27;
    double d31;
    double d37;
    double d39;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    void *t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t38;
    struct o_1011e800_v25 *t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_14 = in_esi;
    if (self->f_4c != 0)
    {
        eax = (uintptr_t)self->f_4c;
        goto L_1011e842;
    }
    l_18 = in_edi;
    l_1c = (uintptr_t)(&self->p_32);
    t1 = ((uint32_t)free_strlwr_10315ae8(36, 0x0u, (uintptr_t)self, (uintptr_t)(&self->p_32), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (uintptr_t)(&self->p_32), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&self->p_32)));
    t2 = ((void *)(*out_edx));
    l_1c = (uintptr_t)(&self->p_32);
    ((uint32_t)Util_Copy16Bytes((uintptr_t)t2, (uintptr_t)(&l_10), (uintptr_t)(&self->p_32), &pnx_callee_ecx, out_edx));
    t3 = (uint32_t)(*out_edx);
    l_1c = (uintptr_t)(&l_10);
    *out_edx = t3;
    t4 = ((struct o_1011e800_v25 *)CYyTexMng_FindByName(36, g_1047b970, (uintptr_t)(&l_10), 0u, out_edx));
    t5 = (*out_edx);
    self->f_4c = (struct o_1011e800_v86 *)t4;
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        edx = t5;
        goto L_1011e96b;
    }
L_1011e865:;
    t7 = arg_0x4 + ((uint32_t)((int16_t)self->f_c0));
    t8 = arg_0x4;
    arg_0x4 = t7;
    t9 = t8 + ((uint32_t)((int16_t)self->f_c4));
    d10 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) - ((double)g_10329a08));
    arg_0x4 = t9;
    t11 = self->f_c2;
    self->f_50 = (float)((float)d10);
    t12 = t8 + ((uint32_t)((int16_t)t11));
    t13 = arg_0x4;
    arg_0x4 = t12;
    t14 = self->f_c6;
    d15 = xi_fr(pnx_fcw, ((double)((int32_t)t13)) - ((double)g_10329a08));
    self->a_60[10].f_0 = (float)((float)d15);
    t16 = t8 + ((uint32_t)((int16_t)t14));
    t17 = arg_0x4;
    arg_0x4 = t16;
    t18 = self->f_c8;
    d19 = xi_fr(pnx_fcw, ((double)((int32_t)t17)) - ((double)g_10329a08));
    self->a_60[3].f_0 = (float)((float)d19);
    t20 = arg2 + ((uint32_t)((int16_t)t18));
    t21 = arg_0x4;
    arg_0x4 = t20;
    t22 = self->f_ca;
    d23 = xi_fr(pnx_fcw, ((double)((int32_t)t21)) - ((double)g_10329a08));
    self->a_60[17].f_0 = (float)((float)d23);
    t24 = arg2 + ((uint32_t)((int16_t)t22));
    t25 = arg_0x4;
    arg_0x4 = t24;
    t26 = self->f_cc;
    d27 = xi_fr(pnx_fcw, ((double)((int32_t)t25)) - ((double)g_10329a08));
    self->f_54 = (float)((float)d27);
    t28 = arg2 + ((uint32_t)((int16_t)t26));
    t29 = arg_0x4;
    arg_0x4 = t28;
    t30 = self->f_ce;
    d31 = xi_fr(pnx_fcw, ((double)((int32_t)t29)) - ((double)g_10329a08));
    self->a_60[4].f_0 = (float)((float)d31);
    t32 = arg2 + ((uint32_t)((int16_t)t30));
    t33 = self->f_30;
    t34 = arg_0x4;
    arg_0x4 = t32;
    l_18 = t33;
    t35 = self->f_2f;
    l_1c = t35;
    t36 = self->f_2e;
    d37 = xi_fr(pnx_fcw, ((double)((int32_t)t34)) - ((double)g_10329a08));
    self->a_60[11].f_0 = (float)((float)d37);
    l_20 = t36;
    t38 = self->f_2d;
    l_24 = t38;
    l_28 = (uintptr_t)(&self->f_50);
    d39 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) - ((double)g_10329a08));
    self->a_60[18].f_0 = (float)((float)d39);
    *out_eax = t36;
    t40 = (uint32_t)((uint32_t)(Cell_DrawQuadBlended(-48, (uintptr_t)self, (uintptr_t)(&self->f_50), t38, t36, t35, t33, 0u, in_edi, t38, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u));
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
L_1011e96b:;
    *out_esi = l_14;
    *out_edx = edx;
    return;
L_1011e842:;
    if (((struct o_1011e800_v86 *)eax)->f_40 == 0)
    {
        eax = ((struct o_1011e800_v86 *)eax)->f_44;
    }
    else
    {
        ecx = ((struct o_1011e800_v86 *)eax)->f_40;
        eax = ecx;
    }
    l_18 = eax;
    l_1c = 0u;
    t6 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    l_20 = t6;
    XI_CALL_AT(-20, (uintptr_t)((struct o_10017810_v6 *)(*((uintptr_t *)t6)))->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)eax);
    goto L_1011e865;
}

#undef Util_Copy16Bytes
#undef CYyTexMng_FindByName
#undef Cell_DrawQuadBlended
#undef free_strlwr_10315ae8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_DrawAt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) Cell_DrawAt((struct o_1011e800_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
