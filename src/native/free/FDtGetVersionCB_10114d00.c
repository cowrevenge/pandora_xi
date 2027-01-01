/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114d00 */
#define XI_TYPED
#include "FDtGetVersionCB_10114d00.h"
#include "std_string_assign_cstr_101093b0.h"

/* not converted yet: GNString__copyData */
#ifdef XI_JUDGE32
#include "GNString__copyData_101092c0.h"
#ifdef XI_STACK
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t GNString__copyData(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString__copyData(sp, ...) (GNString__copyData)(__VA_ARGS__)
#endif
/* not converted yet: XiFileManager_getVersionString */
#ifdef XI_JUDGE32
#include "XiFileManager_getVersionString_101c46b0.h"
#define XiFileManager_getVersionString(a0, a1) (XiFileManager_getVersionString)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiFileManager_getVersionString(uintptr_t, uintptr_t *);
#endif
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
uintptr_t FDtGetVersionCB(struct o_10114d00_0 *arg4, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10010020_4 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct x_YmMcb l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t zf;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    ecx = 0u;
    ebx = ((struct o_10001240_v326 *)g_10456a28)->f_10;
    ebp = ((struct o_10001240_v326 *)g_10456a28)->f_14;
    esi = 0u;
    edi = 0u;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_10114d18:;
    if (((int32_t)(((uint32_t)ecx) + 1u)) < 32)
    {
        esi = ((uint32_t)esi) | ((-(((uint32_t)ebx & (1u << (((uint32_t)ecx) & 0x1fu))) != 0u)) & (1u << (((uint32_t)ecx) & 0x1fu)));
        edi = edi | ((-(((uint32_t)ebp & (1u << (((uint32_t)ecx) & 0x1fu))) != 0u)) & (1u << (((uint32_t)ecx) & 0x1fu)));
        cf = (((uint32_t)ecx) + 1u) < 0x20u;
        pf = PARITY((uint8_t)(((uint32_t)ecx) - 0x1fu));
        zf = ((uint32_t)ecx) == 0x1fu;
        sf = ((int32_t)(((uint32_t)ecx) - 0x1fu)) < 0;
        of = (((((uint32_t)ecx) + 1u) ^ 0x20u) & ((((uint32_t)ecx) + 1u) ^ (((uint32_t)ecx) - 0x1fu))) >> 0x1fu;
        ecx = ((uint32_t)ecx) + 1u;
        goto L_10114d18;
    }
    edx = 1u << (((uint32_t)ecx) & 0x1fu);
    esi = ((uint32_t)esi) | ((-(((uint32_t)ebx & (1u << (((uint32_t)ecx) & 0x1fu))) != 0u)) & (1u << (((uint32_t)ecx) & 0x1fu)));
    edi = edi | ((-(((uint32_t)ebp & (1u << (((uint32_t)ecx) & 0x1fu))) != 0u)) & (1u << (((uint32_t)ecx) & 0x1fu)));
    ecx = ((uint32_t)ecx) + 1u;
    l_34.f_0 = esi;
    l_38.f_0 = edi;
    l_3c.f_0 = (uintptr_t)(&g_1036c128);
    l_40.f_0 = (uintptr_t)(&l_20);
    *out_ebx = ebx;
    *out_edx = edx;
    ((uint32_t)fn_10312031(-68, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1036c128), ebp, edx, esi, esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1036c128)));
    t1 = (uint32_t)(*out_edx);
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = (t1 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_10114d6a;
    }
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = (t1 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (ecx == 2u)
    {
        goto L_10114d6e;
    }
    if (ecx == 3u)
    {
        goto L_10114d6e;
    }
L_10114d6a:;
    if (ecx == 0)
    {
        goto L_10114d75;
    }
L_10114d6e:;
    eax = (uintptr_t)(&g_1036c124);
L_10114d7a:;
    l_34.f_0 = eax;
    *out_edx = edx;
    t2 = GNString__copyData(-56, (uintptr_t)arg4, eax, 0u, eax, ebx, edx, &pnx_callee_eax, out_ecx, out_edx);
    t3 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&l_20);
    *out_edx = t3;
    (XI_AT(-56) std_string_assign_cstr((struct o_10109340_0 *)arg4, (uintptr_t)(&l_20), 0u, eax, &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XiFileManager_getVersionString(g_10662dcc, &pnx_callee_eax), pnx_callee_eax);
    t6 = (*out_edx);
    l_34.f_0 = t5;
    *out_edx = t6;
    t7 = (XI_AT(-56) std_string_assign_cstr((struct o_10109340_0 *)arg4, t5, 0u, eax, &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    *out_edx = t8;
    return t7;
L_10114d75:;
    eax = (uintptr_t)(&g_1036c120);
    goto L_10114d7a;
}

#undef GNString__copyData
#undef XiFileManager_getVersionString
#undef fn_10312031
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtGetVersionCB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) FDtGetVersionCB((struct o_10114d00_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
