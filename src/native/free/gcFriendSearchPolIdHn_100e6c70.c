/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6c70 */
#define XI_TYPED
#include "gcFriendSearchPolIdHn_100e6c70.h"
#include "YkWndFriendMain_fn_100e7660_100e7660.h"
#include "gcFriendGet_100e6320.h"
#include "gcFriendHandleNoGet_100e7630.h"
#include "gcFriendValidCheck_100e75f0.h"

struct o_100e6320_r *gcFriendSearchPolIdHn(struct o_100e6c70_0 *self, uintptr_t arg1, uintptr_t arg2, struct o_100e6c70_0 *arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    struct o_100e6c70_0 *ecx;
    uint32_t edi;
    uintptr_t edx;
    struct o_100e6320_r *esi;
    struct o_100e6320_r *t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_100e6c70_0 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_100e6c70_0 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100e6c70_0 *t8;
    uintptr_t t9;
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    edi = 0u;
L_100e6c79:;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t1 = ((struct o_100e6320_r *)gcFriendGet(edi));
    t2 = ((struct o_100e6c70_0 *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        goto L_100e6cbe;
    }
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t4 = gcFriendValidCheck((uintptr_t)esi);
    t5 = ((struct o_100e6c70_0 *)(*out_ecx));
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_100e6cbe;
    }
    ecx = t5;
    edx = t6;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t7 = (YkWndFriendMain_fn_100e7660((struct o_100e7660_0 *)esi, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t8 = ((struct o_100e6c70_0 *)(*out_ecx));
    t9 = (*out_edx);
    if (t7 != arg1)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_100e6cbe;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    if (edx != arg2)
    {
        goto L_100e6cbe;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t10 = gcFriendHandleNoGet((uintptr_t)((struct o_100e6c70_0 *)(*out_ecx)), &pnx_callee_eax, out_ecx, out_edx);
    }
    t11 = (*out_edx);
    if ((uint8_t)t10 == (uintptr_t)arg3)
    {
        goto L_100e6ccd;
    }
    eax = (uint8_t)t10;
    ecx = arg3;
    edx = t11;
L_100e6cbe:;
    if (((int32_t)(edi + 1u)) < 300)
    {
        edi = edi + 1u;
        goto L_100e6c79;
    }
    return 0;
L_100e6ccd:;
    return esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendSearchPolIdHn(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)gcFriendSearchPolIdHn((struct o_100e6c70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100e6c70_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
