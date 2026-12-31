/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10167340 */
#define XI_TYPED
#include "ZoneMapLoad_LoadSceneFileAndBind_10167340.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_GetDMsgTable_10257850.h"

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
/* not converted yet: DmsgText_Assign */
#ifdef XI_JUDGE32
#include "DmsgText_Assign_102579a0.h"
#ifdef XI_STACK
#define DmsgText_Assign(sp, a0, a1, a2, a3) ((uintptr_t)(uint32_t)(DmsgText_Assign)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define DmsgText_Assign(sp, a0, a1, a2, a3) ((uintptr_t)(uint32_t)(DmsgText_Assign)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t DmsgText_Assign(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define DmsgText_Assign(sp, ...) (DmsgText_Assign)(__VA_ARGS__)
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
uint32_t ZoneMapLoad_LoadSceneFileAndBind(void *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax = (uint32_t)(*out_eax);
    struct o_10004f10_18 *ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10004f10_18 *t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = Scene_GetTableValue(-24, 0x14u, in_edx, out_edx);
    t2 = (uint32_t)(*out_edx);
    *out_ebx = (uintptr_t)self;
    *out_edx = t2;
    t3 = g_10662dcc;
    t4 = FileMng_ResolveOrExit(-24, 0x0u, t3, t1, eax, edx, esi, out_ecx, out_edx, &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((int32_t)t4) < 0)
    {
        eax = t4;
        goto L_101673c9;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = t1;
    edi = t4;
    *out_eax = eax;
    t7 = ((struct o_10004f10_18 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(edi), out_eax, out_ecx, out_edx)));
    t8 = (uint32_t)(*out_edx);
    *out_ebx = (uintptr_t)self;
    *out_edx = t8;
    t9 = g_10662dcc;
    t10 = TextInputFiles_ForwardOrExit(-36, 0x0u, t9, 0u, esi, (uintptr_t)t7, edi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((int32_t)t10) < 0)
    {
        eax = t10;
        goto L_101673c9;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    ebp = t7;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (DmsgText_GetDMsgTable(out_eax), (*out_eax));
    t14 = (*out_edx);
    eax = t13;
    ecx = (uintptr_t)ebp;
    edx = t14;
    esi = t13;
L_1016738c:;
    if (((struct o_100024f0_v25 *)ecx)->f_0 != ((struct o_100024f0_v25 *)esi)->f_0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_0;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_0;
        cf = ((struct o_100024f0_v25 *)ecx)->f_0 < ((struct o_100024f0_v25 *)esi)->f_0;
        goto L_101673b0;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_0;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_0;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_101673ac;
    }
    if (((struct o_100024f0_v25 *)ecx)->f_1 != ((struct o_100024f0_v25 *)esi)->f_1)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_1;
        cf = ((struct o_100024f0_v25 *)ecx)->f_1 < ((struct o_100024f0_v25 *)esi)->f_1;
        goto L_101673b0;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_1;
    if (((uint8_t)eax) != 0u)
    {
        ecx = (uintptr_t)((((struct o_100024f0_v25 *)ecx) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v25 *)esi) + (1)));
        goto L_1016738c;
    }
L_101673ac:;
    eax = 0u;
L_101673b5:;
    if (eax != 0)
    {
        goto L_101673c9;
    }
    *out_ebx = (uintptr_t)self;
    *out_eax = eax;
    t15 = ((uint32_t)DmsgText_Assign(-28, (uintptr_t)self, (uintptr_t)ebp, edi, edx));
    *out_ebx = in_ebx;
    return (t15 & 0xffffff00u) | 1u;
L_101673b0:;
    eax = ((-cf) + 1u) - cf;
    goto L_101673b5;
L_101673c9:;
    *out_ebx = in_ebx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef TextInputFiles_ForwardOrExit
#undef FileMng_ResolveOrExit
#undef DmsgText_Assign
#undef Scene_GetTableValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_LoadSceneFileAndBind(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) ZoneMapLoad_LoadSceneFileAndBind((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
