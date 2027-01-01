/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb160 */
#define XI_TYPED
#include "gcGuildGetList_100eb160.h"

/* not converted yet: gcGuildGetList_shared_step */
#ifdef XI_JUDGE32
#include "gcGuildGetList_shared_step_100eaeb0.h"
#define gcGuildGetList_shared_step(a0, a1) ((uintptr_t)(uint32_t)(gcGuildGetList_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1)))
#else
extern uintptr_t gcGuildGetList_shared_step(uintptr_t, uintptr_t *);
#endif
uint32_t gcGuildGetList(uint32_t arg1, uintptr_t arg2, struct o_10004ed0_0 *arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    struct o_100eb160_v4 *eax;
    uintptr_t edx;
    struct o_100eb160_v4 *t1;
    uintptr_t t2;
    struct o_10003710_t3 *t3;
    *out_edx = in_edx;
    t1 = ((struct o_100eb160_v4 *)gcGuildGetList_shared_step(arg1, out_edx));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_100eb177;
    }
    edx = t2;
    *out_edx = edx;
    return 2u;
L_100eb177:;
    if (eax->f_0 == 1u)
    {
        goto L_100eb182;
    }
    *out_edx = edx;
    return 2u;
L_100eb182:;
    if (((uint8_t)arg2) < eax->f_1)
    {
        goto L_100eb193;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | eax->f_1;
    *out_edx = (uint32_t)edx;
    return 1u;
L_100eb193:;
    t3 = &eax->a_4[(uint8_t)arg2];
    arg3->f_0 = (uintptr_t)t3;
    eax->f_0 = (uint8_t)1u;
    *out_edx = (uintptr_t)arg3;
    return 0u;
}

#undef gcGuildGetList_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGuildGetList(a0, a1, a2, a3, a4) gcGuildGetList((a0), (uintptr_t)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
