/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fa950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvProc_P7GC_ZONE_shared_step_100fa950.h"

void RecvProc_P7GC_ZONE_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100fa959u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_100fa959;
    case 0x100fa97du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa97d;
    case 0x100fa986u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa986;
    case 0x100fa990u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa990;
    case 0x100fa992u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa992;
    case 0x100fa99cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa99c;
    case 0x100fa9a2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa9a2;
    case 0x100fa9a3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa9a3;
    case 0x100fa9b1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa9b1;
    case 0x100fa9b7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_100fa9b7;
    default: break;
    }
E_100fa950:
    if ((XI_GLOBAL(uint8_t, 0x104df927u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104df927u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104df927u));
E_100fa959:
        t1 = (XI_GLOBAL(uint8_t, 0x104df925u));
        t2 = (XI_GLOBAL(uint8_t, 0x104df926u));
        XI_GLOBAL(uint8_t, 0x104df924u) = (uint8_t)((uint8_t)t1);
;
        XI_GLOBAL(uint8_t, 0x104df925u) = (uint8_t)((uint8_t)t2);
;
        XI_GLOBAL(uint8_t, 0x104df926u) = (uint8_t)((uint8_t)eax);
;
        XI_GLOBAL(uint8_t, 0x104df927u) = (uint8_t)(0u);
;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | t1);
        edx = (in_edx & 0xffffff00u) | t2;
    }
E_100fa97d:
    if ((XI_GLOBAL(uint8_t, 0x104df924u)) != 0u) goto L_100fa990;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104df924u));
E_100fa986:
    XI_GLOBAL(uint8_t, 0x104df924u) = (uint8_t)((uint8_t)arg1);
;
    return;
L_100fa990: ;
E_100fa990:
    eax = 0u;
L_100fa992: ;
E_100fa992:
    if (xi_ld8(XI_PTR(unsigned char *, 0x104df924u + eax)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x104df924u + eax));
        goto L_100fa9a3;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x104df924u + eax));
E_100fa99c:
    if ((int32_t)(eax + 1u) < 4)
    {
        eax = eax + 1u;
        goto L_100fa992;
    }
E_100fa9a2:
    return;
L_100fa9a3: ;
E_100fa9a3:
    if (xi_ld8(XI_PTR(unsigned char *, 0x104df923u + eax)) != (uint8_t)arg1)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)arg1;
E_100fa9b1:
        xi_st8(XI_PTR(unsigned char *, 0x104df924u + eax), (uint8_t)((uint8_t)ecx));
    }
E_100fa9b7:
    return;
}
