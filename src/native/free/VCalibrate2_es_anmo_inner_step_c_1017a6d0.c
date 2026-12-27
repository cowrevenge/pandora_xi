/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017a6d0 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_inner_step_c_1017a6d0.h"
#include "VCalibrate2_es_anmo_inner_step_c_inner_step_10178720.h"

void VCalibrate2_es_anmo_inner_step_c(struct o_1017a6d0_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_100f8930_v14 *t1;
    uint32_t t2;
    edx = in_edx;
    esi = (uintptr_t)arg1;
    edi = 0u;
L_1017a6db:;
    if (((struct o_1017a6d0_v2 *)esi)->f_0 != 0u)
    {
        eax = ((struct o_1017a6d0_v2 *)esi)->f_0;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t1 = (VCalibrate2_es_anmo_inner_step_c_inner_step((uint32_t)eax, out_eax, out_edx), ((struct o_100f8930_v14 *)(*out_eax)));
        t2 = (uint32_t)(*out_edx);
        ((struct o_1017a6d0_v2 *)esi)->f_4 = (uintptr_t)t1;
        if (t1 == 0)
        {
            edx = t2;
        }
        else
        {
            eax = (uintptr_t)t1;
            edx = t2;
            g_1065c4d8.a_0[(int32_t)edi] = (uint8_t)((struct o_100f8930_v14 *)eax)->f_6;
        }
    }
    if (((int32_t)(edi + 1u)) < 256)
    {
        esi = (uintptr_t)((((struct o_1017a6d0_v2 *)esi) + (1)));
        edi = edi + 1u;
        goto L_1017a6db;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_inner_step_c(a0, a1, a2, a3, a4) VCalibrate2_es_anmo_inner_step_c((struct o_1017a6d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
