/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ad8f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcConfGet_inner_step_a_100ad8f0.h"
#include "config_get_value_10193850.h"

uint32_t gcConfGet_inner_step_a(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;

    t1 = (config_get_value(0x13u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = xi_ld8(XI_PTR(unsigned char *, 0x1035cae0u + (uint16_t)arg1));
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 == 0u)
    {
        eax = t1;
        goto L_100ad933;
    }
    eax = t1;
    ecx = (arg1 & 0xff00u) | t2;
    if ((uint8_t)arg2 != 1u)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)arg2;
        goto L_100ad924;
    }
    ecx = (ecx & 0xffffff00u) | (uint8_t)arg2;
    if (eax != 0u) goto L_100ad930;
    *out_edx = arg3;
    return (eax & 0xffffff00u) | (uint8_t)ecx;
L_100ad924: ;
    if ((uint8_t)ecx != 0u) goto L_100ad930;
    if (eax != 2u) goto L_100ad930;
    *out_edx = arg3;
    return (eax & 0xffffff00u) | 1u;
L_100ad930: ;
    *out_edx = arg3;
    return eax & 0xffffff00u;
L_100ad933: ;
    *out_edx = arg3;
    return (eax & 0xffffff00u) | (uint8_t)arg2 != 0u;
    return eax;
}
