/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_GetInstance_1018b130.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiZone_Constructor_1018b170.h"

void XiZone_GetInstance(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) != 0u) goto L_1018b161;
    eax = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = Mem_AllocDefault(0x1dcu, (*out_edx), (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0u) goto L_1018b157;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t3 = (XiZone_Constructor(eax, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    eax = t3;
    XI_GLOBAL(uint32_t, 0x1065cb04u) = (uint32_t)(eax);
    return;
L_1018b157: ;
    XI_GLOBAL(uint32_t, 0x1065cb04u) = (uint32_t)(0u);
L_1018b161: ;
    return;
}
