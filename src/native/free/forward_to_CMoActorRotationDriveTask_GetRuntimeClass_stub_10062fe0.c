/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_CMoActorRotationDriveTask_GetRuntimeClass_stub_10062fe0.h"

uint32_t forward_to_CMoActorRotationDriveTask_GetRuntimeClass_stub(unsigned char *a, uint32_t eax, uint32_t ecx, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_ecx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t r = 0u;
/* sub ecx, 0x34 */
    uint32_t b = 0x34u;
    r = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(a) - b)));
    /* Update flags as per the original instruction semantics */
    *out_cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(a) < (uint32_t)b);
    *out_of = (uint32_t)(uintptr_t)((((((uint32_t)(uintptr_t)(a)) ^ (b)) & (((uint32_t)(uintptr_t)(a)) ^ (r))) >> 31) & 1u);
    *out_af = (uint32_t)(uintptr_t)(((((uint32_t)(uintptr_t)(a)) ^ (b) ^ (r)) >> 4) & 1u);
    *out_zf = (uint32_t)r == 0;
    *out_sf = ((r) >> 31) & 1u;
    /* pf calculation: parity of the low 8 bits */
    uint32_t p = r ^ (r >> 4);
    p ^= (p >> 2);
    p ^= (p >> 1);
    *out_pf = (~p) & 1u;
    
    *out_ecx = r;

    /* mov eax, 0x1032b7ec */
    return 0x1032b7ecu;
    return 0u;
}
