/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011e6d0 */
#define XI_TYPED
#include "SjisFontDrawInRectHSpace_1011e6d0.h"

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
uint32_t SjisFontDrawInRectHSpace(struct o_1011e6d0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = (uintptr_t)(&self->p_32);
    t1 = ((uint32_t)free_strlwr_10315ae8(-40, 0x0u, (uintptr_t)self, (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)(&self->p_32), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&self->p_32)));
    t2 = (*out_edx);
    l_24.f_0 = (uintptr_t)(&self->p_32);
    ((uint32_t)Util_Copy16Bytes((uintptr_t)(&l_10), (uintptr_t)(&self->p_32), t2, &reg_ecx, out_edx));
    t3 = (*out_edx);
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t4 = CYyTexMng_FindByName(-40, g_1047b970, (uintptr_t)(&l_10), reg_ebx, out_edx);
    self->f_4c = t4;
    if (t4 != 0)
    {
        eax = t4;
        goto L_1011e710;
    }
    eax = t4;
    return (uint32_t)eax & 0xffffff00u;
L_1011e710:;
    t5 = (uint32_t)((int16_t)self->f_c_2);
    l_14.f_0 = t5;
    if (self->f_1c_1 & 1u)
    {
        ecx = ((struct o_1011e6d0_v31 *)eax)->f_24_2;
        edx = ((struct o_1011e6d0_v31 *)eax)->f_26_2;
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_1c_1;
        edi = t5;
        loc_14 = t5;
        l_10.f_0 = ecx;
        l_c.f_0 = 0u;
        t7 = edi + ((uint32_t)((int16_t)self->f_8_2));
        l_10.f_0 = t7;
        self->f_9c = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)t7)) / ((double)((int64_t)cow_i64(ecx, 0u)))));
        self->f_64 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)t7)) / ((double)((int64_t)cow_i64(ecx, 0u)))));
        x0 = xi_fr(pnx_fcw, ((double)((int32_t)loc_14)) / ((double)((int64_t)cow_i64(ecx, 0u))));
    }
    else
    {
        ecx = ((struct o_1011e6d0_v31 *)eax)->f_24_2;
        edx = ((struct o_1011e6d0_v31 *)eax)->f_26_2;
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_1c_1;
        edi = t5;
        loc_14 = t5;
        l_10.f_0 = ecx;
        l_c.f_0 = 0u;
        t6 = edi + ((uint32_t)((int16_t)self->f_8_2));
        l_14.f_0 = t6;
        self->f_9c = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)loc_14)) / ((double)((int64_t)cow_i64(ecx, 0u)))));
        self->f_64 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)loc_14)) / ((double)((int64_t)cow_i64(ecx, 0u)))));
        x0 = xi_fr(pnx_fcw, ((double)((int32_t)t6)) / ((double)((int64_t)cow_i64(ecx, 0u))));
    }
    self->f_b8 = (float)((float)x0);
    self->f_80 = (float)((float)x0);
    t8 = (uint32_t)((int16_t)self->f_e_2);
    l_14.f_0 = t8;
    if ((((uint32_t)eax) & 2u) != 0u)
    {
        eax = t8;
        loc_14 = t8;
        l_10.f_0 = edx;
        l_c.f_0 = 0u;
        t10 = ((uint32_t)eax) + ((uint32_t)((int16_t)self->f_a_2));
        l_10.f_0 = t10;
        self->f_84 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)t10)) / ((double)((int64_t)cow_i64(edx, 0u)))));
        self->f_68 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)t10)) / ((double)((int64_t)cow_i64(edx, 0u)))));
        x0 = xi_fr(pnx_fcw, ((double)((int32_t)loc_14)) / ((double)((int64_t)cow_i64(edx, 0u))));
    }
    else
    {
        eax = t8;
        loc_14 = t8;
        l_10.f_0 = edx;
        l_c.f_0 = 0u;
        t9 = ((uint32_t)eax) + ((uint32_t)((int16_t)self->f_a_2));
        l_10.f_0 = t9;
        self->f_84 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)loc_14)) / ((double)((int64_t)cow_i64(edx, 0u)))));
        self->f_68 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)loc_14)) / ((double)((int64_t)cow_i64(edx, 0u)))));
        x0 = xi_fr(pnx_fcw, ((double)((int32_t)t9)) / ((double)((int64_t)cow_i64(edx, 0u))));
    }
    self->f_bc = (float)((float)x0);
    self->f_a0 = (float)((float)x0);
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

#undef Util_Copy16Bytes
#undef CYyTexMng_FindByName
#undef free_strlwr_10315ae8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SjisFontDrawInRectHSpace(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) SjisFontDrawInRectHSpace((struct o_1011e6d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
