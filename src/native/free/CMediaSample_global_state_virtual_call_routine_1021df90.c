/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021df90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_global_state_virtual_call_routine_1021df90.h"
#include "CBaseVideoRenderer_dtor_1025fe30.h"

void CMediaSample_global_state_virtual_call_routine(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x1033be90u));
    xi_st32(self + (12), (uint32_t)(0x1033be54u));
    xi_st32(self + (16), (uint32_t)(0x1033be40u));
    xi_st32(self + (224), (uint32_t)(0x1033be1cu));
    xi_st32(self + (228), (uint32_t)(0x1033be08u));
    edx = in_edx;
    ebx = 4u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x174u);
L_1021dfc8: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t2 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        eax = t1;
        edx = t2;
    }
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_1021dfc8;
    }
    XI_GLOBAL(uint8_t, 0x10666e80u) = (uint8_t)(0u);
;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = edx;
    CBaseVideoRenderer_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, pnx_esp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
