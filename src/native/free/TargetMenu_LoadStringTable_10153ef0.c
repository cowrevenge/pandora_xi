/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153ef0 */
#define XI_TYPED
#include "TargetMenu_LoadStringTable_10153ef0.h"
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
uintptr_t TargetMenu_LoadStringTable(void *arg1, uintptr_t arg2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax = (*out_eax);
    struct o_10004f10_18 *ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10004f10_18 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = in_edx;
    t1 = g_10662dcc;
    t2 = FileMng_ResolveOrExit(-24, 0x0u, t1, arg2, eax, edx, esi, out_ecx, out_edx, &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((int32_t)t2) < 0)
    {
        eax = t2;
        goto L_10153f73;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    edi = t2;
    *out_eax = eax;
    t5 = ((struct o_10004f10_18 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(edi), out_eax, out_ecx, out_edx)));
    t6 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = t6;
    t7 = g_10662dcc;
    t8 = TextInputFiles_ForwardOrExit(-36, 0x0u, t7, 0u, arg2, (uintptr_t)t5, edi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((int32_t)t8) < 0)
    {
        eax = t8;
        goto L_10153f73;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    ebp = t5;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (DmsgText_GetDMsgTable(out_eax), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    ecx = (uintptr_t)ebp;
    edx = t12;
    esi = t11;
L_10153f34:;
    if (((struct o_100024f0_v25 *)ecx)->f_0 != ((struct o_100024f0_v25 *)esi)->f_0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_0;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_0;
        cf = ((struct o_100024f0_v25 *)ecx)->f_0 < ((struct o_100024f0_v25 *)esi)->f_0;
        goto L_10153f58;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_0;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_0;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_10153f54;
    }
    if (((struct o_100024f0_v25 *)ecx)->f_1 != ((struct o_100024f0_v25 *)esi)->f_1)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_1;
        cf = ((struct o_100024f0_v25 *)ecx)->f_1 < ((struct o_100024f0_v25 *)esi)->f_1;
        goto L_10153f58;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)ecx)->f_1;
    if (((uint8_t)eax) != 0u)
    {
        ecx = (uintptr_t)((((struct o_100024f0_v25 *)ecx) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v25 *)esi) + (1)));
        goto L_10153f34;
    }
L_10153f54:;
    eax = 0u;
L_10153f5d:;
    if (eax != 0)
    {
        goto L_10153f73;
    }
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    t13 = ((uint32_t)DmsgText_Assign(-28, (uintptr_t)arg1, (uintptr_t)ebp, edi, edx));
    *out_ebx = in_ebx;
    return (t13 & 0xffffff00u) | 1u;
L_10153f58:;
    eax = ((-cf) + 1u) - cf;
    goto L_10153f5d;
L_10153f73:;
    *out_ebx = in_ebx;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef TextInputFiles_ForwardOrExit
#undef FileMng_ResolveOrExit
#undef DmsgText_Assign

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_LoadStringTable(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) TargetMenu_LoadStringTable((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
