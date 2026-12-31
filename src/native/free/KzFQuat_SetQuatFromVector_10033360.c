/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10033360 */
#define XI_TYPED
#include "KzFQuat_SetQuatFromVector_10033360.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "sceVu0InnerProduct_10027530.h"

/* not converted yet: sceVu0OuterProduct */
#ifdef XI_JUDGE32
#include "sceVu0OuterProduct_10027550.h"
#ifdef XI_STACK
#define sceVu0OuterProduct(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sceVu0OuterProduct)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define sceVu0OuterProduct(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sceVu0OuterProduct)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t sceVu0OuterProduct(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define sceVu0OuterProduct(sp, ...) (sceVu0OuterProduct)(__VA_ARGS__)
#endif
void KzFQuat_SetQuatFromVector(uint32_t pnx_entry, struct o_10026ef0_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10026ef0_0 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    float l_c;
    float l_8;
    float l_4;
#endif
    double d11;
    double d12;
    double d13;
    double d17;
    double d18;
    double d19;
    double d20;
    double d6;
    double d7;
    double d8;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebx = l_10;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebx = l_10;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_10033377;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebx = l_10;
            *out_ebx = l_10;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1003338d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebx = l_10;
            *out_ebx = l_10;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_10033397;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebx = l_10;
            *out_ebx = l_10;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_100333a8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_18;
            in_esi = l_14;
            in_ebx = l_10;
            *out_ebx = l_10;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_100333b0;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100333b9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100333d9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100333e3;
        default:
            break;
    }
E_10033360:;
    l_10 = in_ebx;
    l_14 = in_esi;
    l_18 = in_edi;
    t1 = arg_0x8;
    l_1c = t1;
    t2 = arg_0x4;
    l_20 = t2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t3 = sceVu0InnerProduct((struct o_1001e6d0_1 *)t2, (struct o_1001e6d0_1 *)t1, pnx_st, pnx_top, 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    eax = t3;
    ecx = t4;
    edx = t5;
    ebx = t2;
    edi = t1;
    x0 = d6;
E_10033377:;
    arg_0x8 = xi_as_u32((float)((float)x0));
    if ((xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10033397:;
        d7 = (double)xi_as_f32((uint32_t)arg_0x8);
        if (!(d7 < ((double)g_1032a3f0)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_1032a3f0, (*pnx_top), 0u, in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_1032a3f0, (*pnx_top), 0u, in_fswx));
        E_100333a8:;
            arg_0x8 = 0xbf800000u;
        }
    }
    else
    {
        eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1003338d:;
        arg_0x8 = 0x3f800000u;
    }
E_100333b0:;
    *out_ecx = ecx;
    *out_edx = edx;
    d8 = (double)arg_0x8;
    xi_fpush(pnx_st, pnx_top, d8);
    XI_CALL_AT(-16, (uintptr_t)c_10313820, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    ecx = t9;
    edx = t10;
    x0 = d11;
E_100333b9:;
    d12 = xi_fr(pnx_fcw, x0 * ((double)arg_0xc));
    l_1c = edi;
    l_20 = ebx;
    l_24 = (uintptr_t)(&l_c);
    d13 = xi_fr(pnx_fcw, d12 * ((double)g_10329a08));
    arg_0x4 = (float)((float)d13);
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, sin(d13)));
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = edx;
    t14 = ((uint32_t)sceVu0OuterProduct(-40, (uintptr_t)(&l_c), ebx, edi, edx, pnx_st, pnx_top, 0u, out_eax, out_edx));
    t15 = (uint32_t)(*out_edx);
    eax = t14;
    edx = t15;
E_100333d9:;
    l_28 = (uintptr_t)(&l_c);
    (YmCameraManager_fn_100274b0((struct o_1001e6d0_1 *)(&l_c), eax, 0u, pnx_st, pnx_top, 0u), 0u);
E_100333e3:;
    t16 = l_18;
    d17 = xi_fr(pnx_fcw, ((double)l_c) * ((double)arg_0x8));
    self->f_0 = (float)((float)d17);
    d18 = xi_fr(pnx_fcw, ((double)l_8) * ((double)arg_0x8));
    self->f_4 = (float)((float)d18);
    d19 = xi_fr(pnx_fcw, ((double)l_4) * ((double)arg_0x8));
    self->f_8 = (float)((float)d19);
    d20 = xi_fr(pnx_fcw, cos((double)arg_0x4));
    self->f_c = (float)((float)d20);
    *out_ebx = l_10;
    *out_esi = l_14;
    *out_edi = t16;
    return;
}

#undef sceVu0OuterProduct
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzFQuat_SetQuatFromVector(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a10) KzFQuat_SetQuatFromVector(((a0) == 0x10033377u ? 1u : (a0) == 0x1003338du ? 2u : (a0) == 0x10033397u ? 3u : (a0) == 0x100333a8u ? 4u : (a0) == 0x100333b0u ? 5u : (a0) == 0x100333b9u ? 6u : (a0) == 0x100333d9u ? 7u : (a0) == 0x100333e3u ? 8u : 0u), (struct o_10026ef0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10026ef0_0 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
