/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071060 */
#define XI_TYPED
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_YmResource_get_root_ref_count_10071f80.h"

/* not converted yet: YmResourceFile_SubRef */
#ifdef XI_JUDGE32
#include "YmResourceFile_SubRef_100741e0.h"
#define YmResourceFile_SubRef(a0, a1, a2) ((uintptr_t)(uint32_t)(YmResourceFile_SubRef)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t YmResourceFile_SubRef(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t YmResource_fn_10071060(struct o_10071060_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = self->a_0[0].f_0;
    t2 = YmResourceFile_SubRef((uintptr_t)g_1047d128, t1, out_edx);
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        edx = t3;
        goto L_10071077;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
L_10071077:;
    if (self->a_0[0].f_0 != 0)
    {
        eax = self->a_0[0].f_0;
        goto L_10071081;
    }
    eax = self->a_0[0].f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10071081:;
    if (((struct o_10071060_v1 *)eax)->f_0 != 0)
    {
        eax = ((struct o_10071060_v1 *)eax)->f_0;
        goto L_1007108b;
    }
    eax = ((struct o_10071060_v1 *)eax)->f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1007108b:;
    *out_edx = edx;
    t4 = (YmResource_YmResource_get_root_ref_count(&pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | (t4 == 0u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10071060(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmResource_fn_10071060((struct o_10071060_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
