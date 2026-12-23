/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fdad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubC_make_list_inner_step_a_100fdad0.h"
#include "SynthFavoriteToggleMenuSubC_make_list_inner_step_a_inner_step_100fda90.h"

uint32_t SynthFavoriteToggleMenuSubC_make_list_inner_step_a(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x100fdae1u: ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fdae1;
    case 0x100fdafdu: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fdafd;
    case 0x100fdb01u: ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fdb01;
    case 0x100fdb08u: ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fdb08;
    case 0x100fdb17u: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fdb17;
    case 0x100fdb1cu: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fdb1c;
    case 0x100fdb35u: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fdb35;
    case 0x100fdb39u: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fdb39;
    default: break;
    }
E_100fdad0:
    if ((int32_t)(uint16_t)arg3 >= 768) goto L_100fdb01;
E_100fdae1:
    t1 = xi_divs((uint16_t)arg3, 3u);
    t2 = xi_mods((uint16_t)arg3, 3u);
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = SynthFavoriteToggleMenuSubC_make_list_inner_step_a_inner_step(0u, arg1, t1, ecx);
    if ((int32_t)t3 <= (int32_t)t2)
    {
        eax = t3;
        goto L_100fdb39;
    }
    eax = t3;
E_100fdafd:
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
L_100fdb01: ;
E_100fdb01:
    if ((int32_t)(uint16_t)arg3 >= 864)
    {
        eax = (uint16_t)arg3;
        goto L_100fdb39;
    }
E_100fdb08:
    t4 = (uint16_t)arg3 - 0x300u;
    if ((int32_t)(t4 & 0x8000001fu) >= 0)
    {
        eax = t4;
        ecx = t4 & 0x8000001fu;
    }
    else
    {
        eax = t4;
        ecx = t4 & 0x8000001fu;
E_100fdb17:
        ecx = (ecx - 1u | 0xffffffe0u) + 1u;
    }
E_100fdb1c:
    if ((xi_ld32(XI_PTR(unsigned char *, arg2 + (uint32_t)((int32_t)(eax + ((uint32_t)((int32_t)eax >> 0x1fu) & 0x1fu)) >> 5u) * 4u)) & 1u << (ecx & 0x1fu)) == 0u)
    {
        eax = (uint32_t)((int32_t)(eax + ((uint32_t)((int32_t)eax >> 0x1fu) & 0x1fu)) >> 5u);
        goto L_100fdb39;
    }
    eax = (uint32_t)((int32_t)(eax + ((uint32_t)((int32_t)eax >> 0x1fu) & 0x1fu)) >> 5u);
E_100fdb35:
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
L_100fdb39: ;
E_100fdb39:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
    return eax;
}
