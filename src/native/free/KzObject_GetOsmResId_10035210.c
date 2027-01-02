/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035210 */
#define XI_TYPED
#include "KzObject_GetOsmResId_10035210.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_fn_10071060_10071060.h"

void KzObject_GetOsmResId(struct o_10035210_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100013c0_t3 *t3;
    struct o_10035210_v13 *t4;
    if (param_1->f_4 == 0)
    {
        goto L_10035226;
    }
    eax = (uintptr_t)param_1->f_4;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = YmResource_fn_10071060((struct o_10071060_0 *)(&param_1->f_4), (*out_edx), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1003522a;
    }
L_10035226:;
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_1003522a:;
    t3 = param_1->f_4;
    *out_eax = (uintptr_t)t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (YmResourceFile_fn_10072fb0(t3, &pnx_callee_eax), ((struct o_10035210_v13 *)pnx_callee_eax));
    }
    eax = (uintptr_t)t4;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)(((unsigned char *)((struct o_10035210_v13 *)eax) + 52 + (((struct o_10035210_v13 *)eax)->f_32) * 30));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_GetOsmResId(a0, a1, a2, a3, a4, a5) KzObject_GetOsmResId((struct o_10035210_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
