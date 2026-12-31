/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be470 */
#define XI_TYPED
#include "File_FindByKind_101be470.h"
#include "fn_1031201e_1031201e.h"

/* not converted yet: File_CreateParentDirs */
#ifdef XI_JUDGE32
#include "File_CreateParentDirs_101be730.h"
#ifdef XI_STACK
#define File_CreateParentDirs(sp, a0, a1, a2, a3, a4, a5, a7, a8, ...) ((uintptr_t)(uint32_t)(File_CreateParentDirs)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define File_CreateParentDirs(sp, a0, a1, a2, a3, a4, a5, a7, a8, ...) ((uintptr_t)(uint32_t)(File_CreateParentDirs)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t File_CreateParentDirs(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define File_CreateParentDirs(sp, ...) (File_CreateParentDirs)(__VA_ARGS__)
#endif
uint32_t File_FindByKind(void *self, uint32_t *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t edx;
    uintptr_t loc_10;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2 != 0)
    {
        goto L_101be486;
    }
    return 0xffffffffu;
L_101be486:;
    if (arg3 == 0u)
    {
        goto L_101be4d2;
    }
    if (arg3 == 1u)
    {
        goto L_101be4a5;
    }
    if (arg3 == 2u)
    {
        goto L_101be49e;
    }
    return 0xffffffffu;
L_101be49e:;
    eax = arg3 - 2u;
    loc_10 = (uintptr_t)(&g_1037cb34);
L_101be4d7:;
    *out_eax = eax;
    *out_edx = in_edx;
    t8 = ((XI_AT(0) fn_1031201e(arg2, loc_10, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
    t9 = (uint32_t)(*out_edx);
    eax = t8;
    edx = t9;
L_101be4e1:;
    *arg1 = eax;
    if (eax != 0u)
    {
        goto L_101be4f3;
    }
    *out_edx = edx;
    return 0xffffffffu;
L_101be4a5:;
    *out_eax = arg3 - 1u;
    *out_edx = in_edx;
    t1 = ((XI_AT(-24) fn_1031201e(arg2, (uintptr_t)(((struct o_1034f7fc *)&g_1034f7e0.f_1c)), out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_edx);
    *arg1 = t1;
    if (t1 != 0u)
    {
        edx = t2;
        goto L_101be4f3;
    }
    edx = t2;
    *out_ecx = (uintptr_t)self;
    t3 = ((uint32_t)File_CreateParentDirs(-20, arg2, 0u, in_ebx, in_edi, edx, in_esi, out_eax, out_edx, arg2));
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    t6 = ((XI_AT(-24) fn_1031201e(arg2, (uintptr_t)(((struct o_1034f7fc *)&g_1034f7e0.f_1c)), out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t7 = (uint32_t)(*out_edx);
    eax = t6;
    edx = t7;
    goto L_101be4e1;
L_101be4d2:;
    eax = arg3;
    loc_10 = (uintptr_t)(&g_1034f2d0);
    goto L_101be4d7;
L_101be4f3:;
    *out_edx = edx;
    return 1u;
    return eax;
}

#undef File_CreateParentDirs

/* the judge's shim includes this file and calls it with 32-bit words */
#define File_FindByKind(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) File_FindByKind((void *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
