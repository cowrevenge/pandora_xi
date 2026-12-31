/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "reset_global_state_routine_10284920.h"

uint32_t reset_global_state_routine(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((int32_t)(XI_GLOBAL(uint32_t, 0x109a273cu)) <= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a273cu));
        ecx = 0u;
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a273cu));
        ecx = 0u;
L_1028492f: ;
        if (xi_ld32(XI_PTR(unsigned char *, 0x109a2734u + ecx * 4u)) == arg1)
        {
            edx = arg1;
            goto L_1028493d;
        }
        if ((int32_t)(ecx + 1u) < (int32_t)eax)
        {
            ecx = ecx + 1u;
            goto L_1028492f;
        }
        ecx = ecx + 1u;
        edx = arg1;
    }
L_1028493d: ;
    if (ecx != eax)
    {
        xi_st32(XI_PTR(unsigned char *, 0x109a2734u + ecx * 4u), (uint32_t)(0u));
        if ((int32_t)eax > 0)
        {
            ecx = 0x109a2730u + eax * 4u;
L_10284957: ;
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) != 0u) goto L_10284964;
            if ((int32_t)(eax - 1u) > 0)
            {
                eax = eax - 1u;
                ecx = ecx - 4u;
                goto L_10284957;
            }
            eax = eax - 1u;
L_10284964: ;
            XI_GLOBAL(uint32_t, 0x109a273cu) = (uint32_t)(eax);
;
        }
    }
    *out_edx = edx;
    return eax;
}
