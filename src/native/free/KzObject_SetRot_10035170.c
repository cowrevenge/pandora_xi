/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_SetRot_10035170.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

void KzObject_SetRot(uint32_t *param_1, uint32_t *param_2, uint32_t param_3, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0xcu)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0xcu));
            XI_GLOBAL(uint32_t, 0x1045ec20u) = (uint32_t)(eax);
            t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u));
            reg_eax = t1;
            { pnx_callee_eax = reg_eax; t2 = (YmResourceFile_fn_10072fb0(t1, &pnx_callee_eax), pnx_callee_eax); }
            eax = t2;
            XI_GLOBAL(uint32_t, 0x1045ec24u) = (uint32_t)(eax);
            if (param_3 != 0u)
            {
                edx = param_3;
                sf = (int32_t)param_3 < 0;
            }
            else
            {
                edx = ((param_3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x32u))) - 1u;
                sf = (int32_t)(((param_3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x32u))) - 1u) < 0;
            }
            if (!sf)
            {
                eax = 0u;
                esi = edx + 1u;
L_100351b2: ;
                d3 = xi_fr(0x27fu, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x1045ec20u)) + 0x30u)));
                xi_stf32(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x1045ec20u)) + 0x30u), (float)((float)d3));
                d4 = xi_fr(0x27fu, (double)xi_ldf32(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x1045ec20u)) + 0x34u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2) + 4u)));
                xi_stf32(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x1045ec20u)) + 0x34u), (float)((float)d4));
                d5 = xi_fr(0x27fu, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2) + 8u)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x1045ec20u)) + 0x38u)));
                xi_stf32(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x1045ec20u)) + 0x38u), (float)((float)d5));
                if (esi != 1u)
                {
                    eax = eax + 0x40u;
                    esi = esi - 1u;
                    goto L_100351b2;
                }
            }
        }
    }
    reg_esi = in_esi;
    return;
}
