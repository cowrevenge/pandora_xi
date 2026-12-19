/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317251.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10317251_10317251.h"
#include "fn_103185ec_103185ec.h"
#include "free_NMSG_WRITE_10321d5c_10321d5c.h"
#include "free_exit_103158ff_103158ff.h"

void fn_10317251(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x10317258u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10317258;
    case 0x1031725fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1031725f;
    default: break;
    }
E_10317251:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;

    t1 = (free_NMSG_WRITE_10321d5c(0u, 0xau, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10317258:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

    t4 = fn_103185ec(0u, XI_CAST(unsigned char *, ecx), 0x16u, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1031725f:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));

    free_exit_103158ff(XI_CAST(unsigned char *, 3u), 3u, eax, 0u, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx));
    XI_TRAP(0x10317263u, "no way on");
}
