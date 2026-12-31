/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204e50 */
#define XI_TYPED
#include "YkWndPartyLeader_ConfirmChange_10204e50.h"
#include "Allocator_Generic_10311bfb.h"
#include "gcGroupCheckID_100e9800.h"

/* not converted yet: gcGroupChangeSet2 */
#ifdef XI_JUDGE32
#include "gcGroupChangeSet2_10203190.h"
#define gcGroupChangeSet2(a0, a1, a2) (gcGroupChangeSet2)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void gcGroupChangeSet2(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: menu_holdtime_fn_10210e30 */
#ifdef XI_JUDGE32
#include "menu_holdtime_fn_10210e30_10210e30.h"
#ifdef XI_STACK
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t menu_holdtime_fn_10210e30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_holdtime_fn_10210e30(sp, ...) (menu_holdtime_fn_10210e30)(__VA_ARGS__)
#endif
void YkWndPartyLeader_ConfirmChange(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
    t2 = (gcGroupChangeSet2(out_eax, out_ecx, out_edx), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_10204eb7;
    }
    ecx = t3;
    edx = t4;
    esi = t2;
    if (g_10664400 != 0)
    {
        eax = g_10664400;
    }
    else
    {
        eax = g_10664400;
        *out_eax = eax;
        t5 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x100u), out_eax, out_ecx, out_edx));
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        g_10664400 = t5;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_edx = edx;
    *out_eax = XI_CALL_AT(-4, (uintptr_t)c_10153180, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)eax, (uintptr_t)0x100u, (uintptr_t)0xau, (uintptr_t)0x72u, (uintptr_t)1u, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)esi + 2u))));
    t8 = (*out_edx);
    *out_eax = menu_holdtime_fn_10210e30(-36, g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10204e00, 0u, g_10664400, 0u, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx);
    return;
L_10204eb7:;
    *out_eax = gcGroupCheckID(0u, (void *)c_10204da0, edx, out_eax, out_ecx, out_edx);
    return;
}

#undef gcGroupChangeSet2
#undef menu_holdtime_fn_10210e30

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader_ConfirmChange(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndPartyLeader_ConfirmChange((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
