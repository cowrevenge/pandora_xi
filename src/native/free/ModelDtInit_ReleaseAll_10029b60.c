/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029b60 */
#define XI_TYPED
#include "ModelDtInit_ReleaseAll_10029b60.h"
#include "BoneShadow_ReleaseTargets_100336d0.h"
#include "ModelDtInit_ReleaseAll_noop_helper_10025be0.h"
#include "ModelDt_release_shared_buffers_1001d110.h"
#include "PostCapture_ReleaseTextures_100389c0.h"
#include "ProjTexTarget_Release_10025220.h"

void ModelDtInit_ReleaseAll(void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100030c0_v5 ***esi;
    struct o_100030c0_v5 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = g_10457148;
L_10029b66:;
    if ((*esi) == 0)
    {
        eax = (uintptr_t)(*esi);
    }
    else
    {
        eax = (uintptr_t)(*esi);
        *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = edx;
        t1 = *((struct o_100030c0_v5 **)eax);
        t2 = XI_CALL_AT(0, (uintptr_t)t1->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        *esi = 0;
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if ((uintptr_t)(esi + (1)) < (uintptr_t)(&g_10457158))
    {
        esi = esi + (1);
        goto L_10029b66;
    }
    g_10457548 = 0u;
    *out_eax = eax;
    t5 = (ProjTexTarget_Release(eax, out_ecx, out_edx), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    t8 = (ModelDtInit_ReleaseAll_noop_helper(), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    t11 = (PostCapture_ReleaseTextures(eax, out_ecx, out_edx), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = (BoneShadow_ReleaseTargets(eax, out_ecx, out_edx), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edx = t16;
    ModelDt_release_shared_buffers(t14, out_ecx, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ModelDtInit_ReleaseAll(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ModelDtInit_ReleaseAll((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
