/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6c70 */
#define XI_TYPED
#include "gcFriendSearchPolIdHn_100e6c70.h"
#include "gcFriendHandleNoGet_100e7630.h"
#include "gcFriendValidCheck_100e75f0.h"

/* not converted yet: gcFriendGet */
#ifdef XI_JUDGE32
#include "gcFriendGet_100e6320.h"
#define gcFriendGet(a0) ((uintptr_t)(uint32_t)(gcFriendGet)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t gcFriendGet(uintptr_t);
#endif
/* not converted yet: YkWndFriendMain_fn_100e7660 */
#ifdef XI_JUDGE32
#include "YkWndFriendMain_fn_100e7660_100e7660.h"
#define YkWndFriendMain_fn_100e7660(a0, a1, a2) (YkWndFriendMain_fn_100e7660)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndFriendMain_fn_100e7660(uintptr_t, uintptr_t *, uintptr_t *);
#endif
struct o_100e6320_r *gcFriendSearchPolIdHn(void *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    struct o_100e6320_r *esi;
    struct o_100e6320_r *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    edi = 0u;
L_100e6c79:;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = ((struct o_100e6320_r *)gcFriendGet(edi));
    t2 = (*out_ecx);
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
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = gcFriendValidCheck((uintptr_t)esi);
    t5 = (*out_ecx);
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
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (YkWndFriendMain_fn_100e7660((uintptr_t)esi, &pnx_callee_eax, &pnx_callee_ecx), (uint32_t)pnx_callee_eax);
    t8 = (*out_ecx);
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
    t10 = gcFriendHandleNoGet((uintptr_t)esi, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_edx);
    if (((uint8_t)t10) == arg3)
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
    return ((struct o_100e6320_r *)eax);
}

#undef gcFriendGet
#undef YkWndFriendMain_fn_100e7660

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendSearchPolIdHn(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)gcFriendSearchPolIdHn((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
