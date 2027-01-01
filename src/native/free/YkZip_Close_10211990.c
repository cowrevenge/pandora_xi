/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211990 */
#define XI_TYPED
#include "YkZip_Close_10211990.h"
#include "YkZip_pack_dos_time_101c8c90.h"

/* not converted yet: YkWndMapMain_fn_101c8c50 */
#ifdef XI_JUDGE32
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#define YkWndMapMain_fn_101c8c50(a0, a1, a2, a3) (YkWndMapMain_fn_101c8c50)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void YkWndMapMain_fn_101c8c50(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkZip_Read */
#ifdef XI_JUDGE32
#include "YkZip_Read_10211440.h"
#define YkZip_Read(a0, a1, a2, a3) (YkZip_Read)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void YkZip_Read(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkZip_CalcComp */
#ifdef XI_JUDGE32
#include "YkZip_CalcComp_102114d0.h"
#define YkZip_CalcComp(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(YkZip_CalcComp)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3)))
#else
extern uintptr_t YkZip_CalcComp(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: YkZip_WriteComp */
#ifdef XI_JUDGE32
#include "YkZip_WriteComp_10211530.h"
#ifdef XI_STACK
#define YkZip_WriteComp(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20) (YkZip_WriteComp)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define YkZip_WriteComp(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20) (YkZip_WriteComp)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void YkZip_WriteComp(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkZip_WriteComp(sp, ...) (YkZip_WriteComp)(__VA_ARGS__)
#endif
void YkZip_Close(uintptr_t self, struct x_menu_conf1 *arg4, struct o_100da750_v752 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (-32)))
#define l_16 (*(struct o_10004f10_18 *)(uintptr_t)(xi_my + (-22)))
#define l_14 (*(struct o_10004f10_18 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10001e70_v187 l_20;
    struct o_10004f10_18 l_16;
    struct o_10004f10_18 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10010020_4 l_8;
    uint16_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct o_10028850_v97 *t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    if (((struct o_10211990_0 *)self)->f_14 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_10211990_0 *)self)->f_14;
        edx = in_edx;
    }
    else
    {
        t1 = ((struct o_10211990_0 *)self)->f_10;
        ((struct o_10211990_0 *)self)->f_14 = (uint8_t)0u;
        t2 = ((uint32_t)((struct o_10211990_0 *)self)->f_8 - (t1 * 0x2eu)) - 0x16u;
        ((struct o_10211990_0 *)self)->f_8 = t2;
        eax = t2;
        edx = 0xffffffeau - (t1 * 0x2eu);
    }
    esi = (uintptr_t)(&g_10385be4);
    edi = (uintptr_t)(&l_20);
    ecx = 8u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_34.f_0 = arg2;
    l_38.f_0 = (uintptr_t)arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t3 = (YkWndMapMain_fn_101c8c50((uintptr_t)arg1, arg2, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    l_10.f_0 = t3;
    l_34.f_0 = arg2;
    l_38.f_0 = (uintptr_t)arg1;
    *out_ebx = self;
    *out_ecx = self;
    t5 = ((uint32_t)YkZip_CalcComp((uintptr_t)arg1, arg2, (*out_ebx), t4));
    t6 = (*out_ecx);
    l_c.f_0 = t5;
    edi = (uintptr_t)arg4;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    l_4 = (uint16_t)((uint16_t)(~ecx));
    l_34.f_0 = (uintptr_t)(&l_16);
    l_38.f_0 = (uintptr_t)(&l_14);
    l_3c.f_0 = arg3;
    l_8.f_0 = arg2;
    *out_edx = arg3;
    ((XI_AT(-64) YkZip_pack_dos_time((void *)(*out_ecx), arg3, (uint16_t *)(&l_14), (uint16_t *)(&l_16), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    l_34.f_0 = 0xeu;
    l_38.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (YkZip_Read(self, (uintptr_t)(&l_20), 0xeu, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    l_34.f_0 = 0x10u;
    l_38.f_0 = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        (YkZip_Read(self, (uintptr_t)(&l_10), 0x10u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t10 = (uintptr_t)((struct o_10028850_v97 *)(*out_ecx));
    edi = (uintptr_t)arg4;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    l_34.f_0 = (uint32_t)(~ecx);
    l_38.f_0 = (uintptr_t)arg4;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (YkZip_Read(self, (uintptr_t)arg4, ~ecx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t12 = ((struct o_10028850_v97 *)(*out_ecx));
    t13 = l_c.f_0;
    l_34.f_0 = t13;
    l_38.f_0 = arg2;
    l_3c.f_0 = (uintptr_t)arg1;
    {
        pnx_callee_eax = (*out_eax);
        (YkZip_WriteComp(-64, 0x0u, (uintptr_t)t12, (uintptr_t)arg1, reg_ebp, (*out_ebx), reg_edi, t13, reg_esi, (*out_ebx), reg_edi, reg_esi, arg2, t13, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t14 = ((struct o_10211990_0 *)self)->f_10 + 1u;
    ((struct o_10211990_0 *)self)->f_10 = t14;
    *out_ebx = in_ebx;
    return;
}

#undef YkWndMapMain_fn_101c8c50
#undef YkZip_Read
#undef YkZip_CalcComp
#undef YkZip_WriteComp
#undef l_10
#undef l_14
#undef l_16
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_Close(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a12) YkZip_Close((uintptr_t)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct o_100da750_v752 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
