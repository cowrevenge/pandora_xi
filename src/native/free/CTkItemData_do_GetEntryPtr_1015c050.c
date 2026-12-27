/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015c050 */
#define XI_TYPED
#include "CTkItemData_do_GetEntryPtr_1015c050.h"

/* not converted yet: CTkItemData_do_GetEntryPtr_shared_step */
#ifdef XI_JUDGE32
#include "CTkItemData_do_GetEntryPtr_shared_step_102574f0.h"
#define CTkItemData_do_GetEntryPtr_shared_step(a0, a1) (CTkItemData_do_GetEntryPtr_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CTkItemData_do_GetEntryPtr_shared_step(uintptr_t, uintptr_t *);
#endif
/* not converted yet: DmsgText_GetEntryPtr */
#ifdef XI_JUDGE32
#include "DmsgText_GetEntryPtr_10257510.h"
#define DmsgText_GetEntryPtr(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(DmsgText_GetEntryPtr)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t DmsgText_GetEntryPtr(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void CTkItemData_do_GetEntryPtr(uintptr_t arg1, struct o_10154a00_v19 *arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    ((struct o_1015c050_0 *)arg1)->f_14c8 = (uintptr_t)(&g_103d3c84);
    eax = 0u;
    ecx = arg1 + 8u;
L_1015c067:;
    *((uintptr_t *)ecx) = (uintptr_t)(&g_103d3c84);
    ((struct o_1015c050_0 *)arg1)->a_4[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    if (((int32_t)((uint32_t)eax + 1u)) < 2)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
        goto L_1015c067;
    }
    ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
    *out_ecx = ecx;
    *out_edx = arg1;
    t1 = (CTkItemData_do_GetEntryPtr_shared_step((uintptr_t)arg2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 1u)
    {
        ecx = t2;
        edx = t3;
        t4 = DmsgText_GetEntryPtr(0x0u, (uintptr_t)arg2, 0u, eax, out_edx);
        ((struct o_1015c050_0 *)arg1)->a_8[0] = t4;
    }
    return;
}

#undef CTkItemData_do_GetEntryPtr_shared_step
#undef DmsgText_GetEntryPtr

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_do_GetEntryPtr(a0, a1, a2, a3, a4) CTkItemData_do_GetEntryPtr((uintptr_t)(uintptr_t)(a0), (struct o_10154a00_v19 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
