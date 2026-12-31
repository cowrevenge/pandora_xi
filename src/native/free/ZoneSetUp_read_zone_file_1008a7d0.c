/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a7d0 */
#define XI_TYPED
#include "ZoneSetUp_read_zone_file_1008a7d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiAtelBuff_empty_a_wrapper_1008a890.h"

/* not converted yet: TextInputFiles_ForwardOrExit */
#ifdef XI_JUDGE32
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#ifdef XI_STACK
#define TextInputFiles_ForwardOrExit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define TextInputFiles_ForwardOrExit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(TextInputFiles_ForwardOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t TextInputFiles_ForwardOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_ForwardOrExit(sp, ...) (TextInputFiles_ForwardOrExit)(__VA_ARGS__)
#endif
/* not converted yet: FileMng_ResolveOrExit */
#ifdef XI_JUDGE32
#include "FileMng_ResolveOrExit_101c4af0.h"
#ifdef XI_STACK
#define FileMng_ResolveOrExit(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FileMng_ResolveOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define FileMng_ResolveOrExit(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FileMng_ResolveOrExit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t FileMng_ResolveOrExit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FileMng_ResolveOrExit(sp, ...) (FileMng_ResolveOrExit)(__VA_ARGS__)
#endif
/* not converted yet: Scene_GetTableValue */
#ifdef XI_JUDGE32
#include "Scene_GetTableValue_1025b580.h"
#ifdef XI_STACK
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t Scene_GetTableValue(uintptr_t, uintptr_t, uintptr_t *);
#define Scene_GetTableValue(sp, ...) (Scene_GetTableValue)(__VA_ARGS__)
#endif
uintptr_t ZoneSetUp_read_zone_file(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10001e70_v183 *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg2) < 0x3e8u)
    {
        goto L_1008a7fd;
    }
    if (((uint16_t)arg2) > 0x513u)
    {
        goto L_1008a7fd;
    }
    *out_eax = in_eax;
    t1 = Scene_GetTableValue(-16, 0x6du, in_edx, out_edx);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    esi = ((uint32_t)t1 + ((uint16_t)arg2)) - 0x3e8u;
L_1008a835:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = g_10662dcc;
    t8 = FileMng_ResolveOrExit(-16, 0x0u, t7, esi, eax, edx, esi, out_ecx, out_edx, &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0xffffffffu)
    {
        ecx = t9;
        edx = t10;
        edi = t8;
        goto L_1008a84d;
    }
    return 0u;
L_1008a7fd:;
    if (((uint16_t)arg1) < 0x100u)
    {
        *out_eax = in_eax;
        t5 = Scene_GetTableValue(-16, 0x6bu, in_edx, out_edx);
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
        esi = (uint32_t)t5 + ((uint16_t)arg1);
    }
    else
    {
        *out_eax = in_eax;
        t3 = Scene_GetTableValue(-16, 0x6eu, in_edx, out_edx);
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
        esi = ((uint32_t)t3 + ((uint16_t)arg1)) - 0x100u;
    }
    goto L_1008a835;
L_1008a84d:;
    *out_eax = (uint32_t)edi + 0x5dcu;
    t11 = ((struct o_10001e70_v183 *)(XI_AT(-20) Allocator_Generic(XI_ROOM((uint32_t)edi + 0x5dcu), out_eax, out_ecx, out_edx)));
    t12 = (uint32_t)(*out_edx);
    *out_ebx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = g_10662dcc;
    t14 = TextInputFiles_ForwardOrExit(-32, 0x0u, t13, 0u, esi, (uintptr_t)t11, edi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    XiAtelBuff_empty_a_wrapper((struct o_1008a890_0 *)t11, edi, t14, t16, out_eax);
    g_10487e88 = esi;
    *out_ebx = in_ebx;
    return (uintptr_t)t11;
    return eax;
}

#undef TextInputFiles_ForwardOrExit
#undef FileMng_ResolveOrExit
#undef Scene_GetTableValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_read_zone_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) ZoneSetUp_read_zone_file((a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
