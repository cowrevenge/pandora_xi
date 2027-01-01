/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6a60 */
#define XI_TYPED
#include "gcFriendReRegist_100e6a60.h"
#include "YkWndFriendMain_fn_100e7660_100e7660.h"
#include "gcFriendAllListAdd_100e7b60.h"
#include "gcFriendAllListGet_100e7b20.h"
#include "gcFriendHandleNameGet_100e7650.h"
#include "gcFriendHandleNoGet_100e7630.h"
#include "gcFriendLevelGet_100e7670.h"

uint32_t gcFriendReRegist(void *self, uint32_t arg1, uintptr_t arg2, struct o_100e6a60_3 *arg3, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg3->f_f8 != ((uint8_t)arg1))
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_100e6a89;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcFriendLevelGet((uintptr_t)arg3, (uint32_t)eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == arg2)
    {
        eax = (uint8_t)t1;
        goto L_100e6b08;
    }
    ecx = t2;
    edx = t3;
L_100e6a89:;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (gcFriendHandleNameGet((uintptr_t)arg3, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    t7 = gcFriendHandleNoGet((uintptr_t)arg3, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    t10 = (YkWndFriendMain_fn_100e7660((struct o_100e7660_0 *)arg3, &pnx_callee_eax, &pnx_callee_ecx), pnx_callee_eax);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    t13 = (XI_AT(-40) gcFriendAllListAdd(0u, t12, (uint8_t)t7, t4, arg1, arg2, t10, in_esi, in_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((int32_t)t13) < 0)
    {
        eax = t13;
        goto L_100e6b08;
    }
    eax = t13;
    t14 = (uintptr_t)(&((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)eax)]);
    (XI_AT(-24) gcFriendAllListGet(0u, ((void *)(*out_ecx)), eax, t14, edx, in_esi, in_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    ((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)eax)].f_f8 = (uint8_t)((uint8_t)arg1);
    t15 = arg3->f_fc;
    ((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)eax)].f_fc = t15;
    t16 = g_104df770;
    ((struct o_100e19a0_v0 *)t16)->f_132 = (uint16_t)((uint16_t)(((struct o_100e19a0_v0 *)t16)->f_132 + 1u));
    return ((uint32_t)t16 & 0xffffff00u) | 1u;
L_100e6b08:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendReRegist(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) gcFriendReRegist((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_100e6a60_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
