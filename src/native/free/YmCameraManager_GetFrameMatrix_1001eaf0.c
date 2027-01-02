/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001eaf0 */
#define XI_TYPED
#include "YmCameraManager_GetFrameMatrix_1001eaf0.h"
#include "vec2_length_10027680.h"

/* not converted yet: YmCameraManager_MakeMatrix */
#ifdef XI_JUDGE32
#include "YmCameraManager_MakeMatrix_10021c10.h"
#ifdef XI_STACK
#define YmCameraManager_MakeMatrix(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(YmCameraManager_MakeMatrix)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define YmCameraManager_MakeMatrix(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(YmCameraManager_MakeMatrix)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t YmCameraManager_MakeMatrix(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmCameraManager_MakeMatrix(sp, ...) (YmCameraManager_MakeMatrix)(__VA_ARGS__)
#endif
uintptr_t YmCameraManager_GetFrameMatrix(uint32_t pnx_entry, struct o_1001eaf0_1 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_1001eaf0_1 *machine_esi, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    double d1;
    double d10;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d9;
    uintptr_t eax;
    uint32_t edx;
    double loc_4_f;
    double loc_8_f;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t7;
    uint32_t t8;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1001eb27;
        case 2:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1001eb35;
        case 3:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1001eb46;
        case 4:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1001eb54;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_c.f_0;
            goto E_1001eb63;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_c.f_0;
            goto E_1001eb73;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_c.f_0;
            goto E_1001eb7b;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1001eba0;
        default:
            break;
    }
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_50) - ((double)self->f_44)));
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_58) - ((double)self->f_4c)));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2(xi_fr(pnx_fcw, ((double)self->f_58) - ((double)self->f_4c)), d1)) + ((double)arg_0x4));
    arg_0x4 = xi_as_f32(xi_as_u32((float)((float)d3)));
    if ((xi_fsw(d3, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_8_f = d1;
        loc_4_f = d2;
    }
    else
    {
        eax = xi_fsw(d3, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_8_f = d1;
        loc_4_f = d2;
    E_1001eb27:;
        d4 = xi_fr(pnx_fcw, ((double)arg_0x4) - ((double)g_10329d2c));
        arg_0x4 = xi_as_f32(xi_as_u32((float)((float)d4)));
    }
E_1001eb35:;
    d5 = (double)arg_0x4;
    if (d5 < ((double)g_10329d28))
    {
    E_1001eb46:;
        d6 = xi_fr(pnx_fcw, ((double)arg_0x4) + ((double)g_10329d2c));
        arg_0x4 = xi_as_f32(xi_as_u32((float)((float)d6)));
    }
E_1001eb54:;
    *out_eax = cow_f2bits(loc_8_f);
    *out_edx = in_edx;
    t7 = vec2_length((*out_eax), xi_as_f32(cow_f2bits(loc_4_f)), xi_as_f32(cow_f2bits(loc_8_f)), pnx_st, pnx_top, pnx_fcw);
    t8 = (uint32_t)(*out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    eax = t7;
    edx = t8;
    x0 = d9;
E_1001eb63:;
    if (!(x0 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
    E_1001eb73:;
        x0 = (double)g_1032961c;
    }
E_1001eb7b:;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos((double)arg_0x4)) * x0) + ((double)self->f_44));
    self->f_50 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin((double)arg_0x4)) * x0) + ((double)self->f_4c));
    self->f_58 = (float)((float)d11);
    *out_eax = eax;
    *out_edx = edx;
    t12 = YmCameraManager_MakeMatrix(-16, (uintptr_t)self, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t13 = (uint32_t)(*out_edx);
    eax = t12;
    edx = t13;
E_1001eba0:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef YmCameraManager_MakeMatrix
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_GetFrameMatrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) YmCameraManager_GetFrameMatrix(((a0) == 0x1001eb27u ? 1u : (a0) == 0x1001eb35u ? 2u : (a0) == 0x1001eb46u ? 3u : (a0) == 0x1001eb54u ? 4u : (a0) == 0x1001eb63u ? 5u : (a0) == 0x1001eb73u ? 6u : (a0) == 0x1001eb7bu ? 7u : (a0) == 0x1001eba0u ? 8u : 0u), (struct o_1001eaf0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_1001eaf0_1 *)(uintptr_t)(a5), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
