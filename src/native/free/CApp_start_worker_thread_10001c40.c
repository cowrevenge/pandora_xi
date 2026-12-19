/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10001c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CApp_start_worker_thread_10001c40.h"

void CApp_start_worker_thread(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x10001c6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10001c6e;
    case 0x10001c78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10001c78;
    default: break;
    }
E_10001c40:
    t1 = arg_0x4;
    xi_st8(self + (61), (uint8_t)(0u));
    xi_st8(self + (60), (uint8_t)(1u));
    xi_st32(self + (64), (uint32_t)(t1));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329100u))), 0x10u, 0u, 0u, 0u, 6u, 0u, 0u, 0x10001c00u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u)), 4u, 0u);   /* kernel32.dll!CreateThread */
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(self + (56), (uint32_t)(t2));
    if (t2 == 0u) goto L_10001c78;
    eax = t2;
    ecx = t3;
    edx = t4;
E_10001c6e:
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290fcu))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx)); return;
    return;
L_10001c78: ;
E_10001c78:
    *out_esi = in_esi;
    return;
}
