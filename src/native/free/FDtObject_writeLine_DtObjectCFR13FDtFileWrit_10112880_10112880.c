/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112880 */
#define XI_TYPED
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112880_10112880.h"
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
uint32_t FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112880(uint32_t arg4, uint32_t arg5, uintptr_t arg6, void *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1020 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4128)))
#define l_101c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4124)))
#define l_1018 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4120)))
#define l_1014 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4116)))
#define l_1010 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4112)))
#define l_100c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4108)))
#define l_1008 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4104)))
#define l_1004 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4100)))
#define l_1000 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-4096)))
#else
    struct o_10005a40_v6732 l_1020;
    struct o_10005a40_v6732 l_101c;
    struct o_10005a40_v6732 l_1018;
    struct o_100013c0_t3 l_1014;
    struct o_100013c0_t3 l_1010;
    struct o_10005a40_v6732 l_100c;
    struct o_100013c0_t3 l_1008;
    struct o_100013c0_t3 l_1004;
    struct x_menu_conf1 l_1000;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    l_1004.f_0 = in_esi;
    l_1008.f_0 = (uint32_t)in_edi;
    if (((int32_t)arg2) <= 0)
    {
        goto L_101128ad;
    }
    eax = 0x1000u;
    edx = in_edx;
    esi = arg2;
L_1011289e:;
    l_100c.f_0 = (uintptr_t)(&g_1036bfe4);
    *out_eax = eax;
    *out_edx = edx;
    t1 = ((XI_AT(-16) FDtFileWriter_PutData(arg1, (uintptr_t)(&g_1036bfe4), (struct x_menu_conf1 *)(&g_1036bfe4), in_edi, &pnx_callee_edi)), 0u);
    t2 = (*out_edx);
    if (esi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = (uint32_t)esi - 1u;
        goto L_1011289e;
    }
L_101128ad:;
    l_100c.f_0 = arg6;
    l_1010.f_0 = arg5;
    l_1014.f_0 = arg4;
    l_1018.f_0 = arg3;
    l_101c.f_0 = (uintptr_t)(&g_1036bff4);
    l_1020.f_0 = (uintptr_t)(&l_1000);
    *out_eax = arg3;
    t3 = ((uint32_t)fn_10312031(-36, 0x0u, (*out_ecx), (uintptr_t)(&l_1000), (uintptr_t)(&g_1036bff4), in_ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_1000), (uintptr_t)(&g_1036bff4)));
    l_100c.f_0 = (uintptr_t)(&l_1000);
    t4 = ((XI_AT(-16) FDtFileWriter_PutData(arg1, (uintptr_t)(&l_1000), &l_1000, in_edi, &pnx_callee_edi)), 0u);
    return (t4 & 0xffffff00u) | 1u;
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
#undef l_101c
#undef l_1020

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112880(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112880((a0), (a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
