/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008b100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_StartAutoRunFromZoneMap_1008b100.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "ZoneRectHitCk_thunk_10181510.h"

void Acter_StartAutoRunFromZoneMap(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x1008b10eu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008b10e;
    case 0x1008b117u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008b117;
    case 0x1008b120u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008b120;
    case 0x1008b143u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008b143;
    case 0x1008b16du: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1008b16d;
    default: break;
    }
E_1008b100:
    if ((xi_ld32(self + (288)) >> 8u & 2u) != 0u)
    {
        eax = xi_ld32(self + (288));
E_1008b10e:
        if ((XI_GLOBAL(uint8_t, 0x10487e48u)) == 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
E_1008b117:
            if ((XI_GLOBAL(uint8_t, 0x1048098eu)) == 0u)
            {
E_1008b120:
                t1 = xi_ld32(self + (160)) + 0x34u;
                *out_eax = t1;
                *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
                t2 = (ZoneRectHitCk_thunk(eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t3 = (*out_edx);
                XI_GLOBAL(uint32_t, 0x10485f98u) = (uint32_t)(t2);
;
                if (t2 != 0xffffffffu)
                {
                    eax = t2;
                    edx = t3;
E_1008b143:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
                    t4 = (XiControlActor_SetAutoRunning(0u, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t5 = (XI_GLOBAL(uint32_t, 0x10456a28u));
                    XI_GLOBAL(uint8_t, 0x10482f1eu) = (uint8_t)(1u);
;
                    XI_GLOBAL(uint8_t, 0x10482f18u) = (uint8_t)(1u);
;
                    XI_GLOBAL(uint8_t, 0x1048098eu) = (uint8_t)(1u);
;
                    xi_st32(XI_PTR(unsigned char *, t5) + (0), (uint32_t)(0x70u));
                }
            }
        }
    }
E_1008b16d:
    *out_esi = in_esi;
    return;
}
