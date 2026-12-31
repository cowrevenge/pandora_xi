/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f4270 */
#define XI_TYPED
#include "MogLayout1Menu_item_is_placeable_furniture_101f4270.h"
#include "myroom_has_no_located_furniture_101cc1c0.h"

/* not converted yet: YkMyroom_fn_100f1080 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_100f1080_100f1080.h"
#define YkMyroom_fn_100f1080(a0) (YkMyroom_fn_100f1080)((uint32_t *)(uintptr_t)(a0))
#else
extern void YkMyroom_fn_100f1080(uintptr_t *);
#endif
uint32_t MogLayout1Menu_item_is_placeable_furniture(struct o_101ce7a0_v321 *arg1, struct o_101e2a40_1 *arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((*arg2->f_14b4) == 0xau)
    {
        eax = (*arg2->f_14b4) - 0xau;
        ecx = (uintptr_t)arg2->f_14b4;
        edx = in_edx;
        goto L_101f42a4;
    }
    eax = (*arg2->f_14b4) - 0xau;
    ecx = (uintptr_t)arg2->f_14b4;
    if (eax == 2u)
    {
        eax = eax - 2u;
        goto L_101f4295;
    }
    eax = eax - 2u;
    if (eax == 2u)
    {
        eax = eax - 2u;
        edx = in_edx;
        goto L_101f42a4;
    }
    return 0u;
L_101f4295:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = (myroom_has_no_located_furniture(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101f42a4;
    }
    edx = t3;
    *out_edx = edx;
    return 0u;
L_101f42a4:;
    if ((arg1->f_11 & 0x40u) == 0u)
    {
        goto L_101f42cf;
    }
    *out_eax = eax;
    t4 = (YkMyroom_fn_100f1080(out_eax), (uint32_t)(*out_eax));
    *out_edx = t4;
    return ((-((arg1->f_11 & 3u) != t4)) & 0x7faf6fb0u) - 0x7faf6fb0u;
L_101f42cf:;
    *out_edx = edx;
    return 0x80808080u;
    return eax;
}

#undef YkMyroom_fn_100f1080

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout1Menu_item_is_placeable_furniture(a0, a1, a2, a3, a4, a5, a6) MogLayout1Menu_item_is_placeable_furniture((struct o_101ce7a0_v321 *)(uintptr_t)(a0), (struct o_101e2a40_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
