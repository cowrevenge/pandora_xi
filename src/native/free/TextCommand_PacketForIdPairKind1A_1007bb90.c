/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007bb90 */
#define XI_TYPED
#include "TextCommand_PacketForIdPairKind1A_1007bb90.h"
#include "MenuPanels_FindEntryByCallback64_10227000.h"
#include "gcZoneCharID_100fc510.h"
#include "send_0x01A_action_wrapper_100780a0.h"

/* not converted yet: YkMyroom_fn_101cc0d0 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#ifdef XI_STACK
#define YkMyroom_fn_101cc0d0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(YkMyroom_fn_101cc0d0)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define YkMyroom_fn_101cc0d0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(YkMyroom_fn_101cc0d0)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t YkMyroom_fn_101cc0d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkMyroom_fn_101cc0d0(sp, ...) (YkMyroom_fn_101cc0d0)(__VA_ARGS__)
#endif
uint32_t TextCommand_PacketForIdPairKind1A(void *self, uint32_t arg3, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneCharID(out_edx);
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        edx = t3;
        goto L_1007bbf9;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    if (((int32_t)g_1047d490) < 2)
    {
        goto L_1007bbf9;
    }
    t4 = YkMyroom_fn_101cc0d0(-16, (uintptr_t)((void *)(*out_ecx)), 0x7fu, 0u, eax, in_ebx, edx, &pnx_callee_ebx, out_ecx, out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        edx = t5;
        goto L_1007bbbb;
    }
    edx = t5;
    *out_edx = edx;
    return arg3;
L_1007bbbb:;
    t6 = ((struct o_10078260_v91 *)g_103551e0)->f_4;
    t7 = g_103551e0;
    t8 = (XI_AT(-12) MenuPanels_FindEntryByCallback64(0u, (void *)t6, (struct o_10038720_v131 *)t6, t7, in_ebx, in_edi, edx, esi, esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((int32_t)t8) < 0)
    {
        edx = t10;
        goto L_1007bbf9;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    if (((int32_t)eax) >= 64)
    {
        goto L_1007bbf9;
    }
    if (g_1047d498 == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047d498;
        t11 = ((struct o_1007b710_v197 *)esi)->f_4;
        *out_edx = t11;
        (send_0x01A_action_wrapper(((struct o_1007b710_v197 *)esi)->f_0, t11, 0x1au, eax, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t12 = (uint32_t)(*out_edx);
        edx = t12;
    }
    *out_edx = edx;
    return arg3;
L_1007bbf9:;
    *out_edx = edx;
    return -arg3;
    return (uint32_t)eax;
}

#undef YkMyroom_fn_101cc0d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextCommand_PacketForIdPairKind1A(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) TextCommand_PacketForIdPairKind1A((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
