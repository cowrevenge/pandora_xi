/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112780 */
#define XI_TYPED
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780_10112780.h"
#include "FDtFileWriter_PutData_1010c720.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780(void *self, uintptr_t arg4, void *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1018 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4120)))
#define l_1014 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4116)))
#define l_1010 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4112)))
#define l_100c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4108)))
#define l_1008 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4104)))
#define l_1004 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4100)))
#define l_1000 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-4096)))
#else
    struct o_10005a40_v6732 l_1018;
    struct o_10005a40_v6732 l_1014;
    struct o_10005a40_v6732 l_1010;
    struct o_10005a40_v6732 l_100c;
    struct o_100013c0_t3 l_1008;
    struct o_10005a40_v6732 l_1004;
    struct x_menu_conf1 l_1000;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    l_1004.f_0 = in_esi;
    l_1008.f_0 = in_edi;
    if (((int32_t)arg2) <= 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_101127ad;
    }
    eax = 0x1000u;
    edx = in_edx;
    esi = arg2;
L_1011279e:;
    l_100c.f_0 = (uintptr_t)(&g_1036bfe4);
    *out_eax = eax;
    *out_edx = edx;
    t1 = ((XI_AT(-16) FDtFileWriter_PutData(arg1, (uintptr_t)(&g_1036bfe4), (struct x_menu_conf1 *)(&g_1036bfe4), 0u, &pnx_callee_edi)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (esi != 1u)
    {
        eax = t1;
        edx = t3;
        esi = (uint32_t)esi - 1u;
        goto L_1011279e;
    }
    ecx = t2;
    edx = t3;
L_101127ad:;
    if (arg4 == 0)
    {
        l_100c.f_0 = arg3;
        l_1010.f_0 = (uintptr_t)(&g_10361dc0);
        l_1014.f_0 = (uintptr_t)(&l_1000);
        *out_eax = (uintptr_t)(&l_1000);
        *out_edx = arg3;
        t6 = ((uint32_t)fn_10312031(-28, 0x0u, (*out_ecx), (uintptr_t)(&l_1000), (uintptr_t)(&g_10361dc0), in_ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_1000), (uintptr_t)(&g_10361dc0)));
        t7 = (uint32_t)(*out_edx);
        eax = t6;
        edx = t7;
    }
    else
    {
        l_100c.f_0 = arg4;
        l_1010.f_0 = arg3;
        l_1014.f_0 = (uintptr_t)(&g_1036bfdc);
        l_1018.f_0 = (uintptr_t)(&l_1000);
        *out_eax = arg3;
        *out_edx = edx;
        t4 = ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), (uintptr_t)(&l_1000), (uintptr_t)(&g_1036bfdc), in_ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_1000), (uintptr_t)(&g_1036bfdc)));
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
    }
    l_100c.f_0 = (uintptr_t)(&l_1000);
    *out_eax = eax;
    t8 = ((XI_AT(-16) FDtFileWriter_PutData(arg1, (uintptr_t)(&l_1000), &l_1000, 0u, &pnx_callee_edi)), 0u);
    *out_esi = l_1004.f_0;
    *out_edi = l_1008.f_0;
    return (t8 & 0xffffff00u) | 1u;
    return eax;
}

#undef fn_10312031
#undef l_1000
#undef l_1004
#undef l_1008
#undef l_100c
#undef l_1010
#undef l_1014
#undef l_1018

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
