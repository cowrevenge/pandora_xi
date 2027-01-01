/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015ea30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "query_window_get_or_create_1015ea30.h"
#include "Allocator_Generic_10311bfb.h"
#include "query_window_list_init_1014dd30.h"

uint32_t query_window_get_or_create(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x1057845cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057845cu));
        goto L_1015ea6f;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x54cu, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u) goto L_1015ea63;
    edx = t2;
    esi = t1;
    pnx_esp = pnx_sp0_src - 0x4u;
    (query_window_list_init(esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10335280u));
    XI_GLOBAL(uint32_t, 0x1057845cu) = (uint32_t)(esi);
;
    return esi;
L_1015ea63: ;
    XI_GLOBAL(uint32_t, 0x1057845cu) = (uint32_t)(0u);
;
    eax = 0u;
L_1015ea6f: ;
    return eax;
    return eax;
}
