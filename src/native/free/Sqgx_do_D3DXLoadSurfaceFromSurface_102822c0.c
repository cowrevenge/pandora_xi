/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102822c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_do_D3DXLoadSurfaceFromSurface_102822c0.h"
#include "D3DXLoadSurfaceFromSurface_102d4535.h"

uint32_t Sqgx_do_D3DXLoadSurfaceFromSurface(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x102822dbu: eax = (*out_eax); edx = (*out_edx); goto E_102822db;
    case 0x102822fdu: eax = (*out_eax); edx = (*out_edx); goto E_102822fd;
    case 0x10282307u: eax = (*out_eax); edx = (*out_edx); goto E_10282307;
    default: break;
    }
E_102822c0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1099d638u + arg_0x4 * 0x28u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
E_102822db:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2300));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t3 = arg_0x4;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    D3DXLoadSurfaceFromSurface(0u, t3, 0u, 0u, t2, 0u, 0u, 0u, 0u, in_ebx, in_ecx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, edx, in_esi, t2, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    edx = t4;
E_102822fd:
    t5 = arg_0x4;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t5));
    *out_eax = t5;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10282307:
    *out_edx = edx;
    return eax;
}
