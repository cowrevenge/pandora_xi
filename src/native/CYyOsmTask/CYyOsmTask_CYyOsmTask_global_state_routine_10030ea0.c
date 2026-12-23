/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10030ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOsmTask_CYyOsmTask_global_state_routine_10030ea0.h"

void CYyOsmTask_CYyOsmTask_global_state_routine(uint32_t pnx_entry, struct CYyOsmTask *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t ebx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10030eafu: in_ebx = machine_ebx; self = XI_CAST(struct CYyOsmTask *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10030eaf;
    case 0x10030eb2u: ebx = machine_ebx; esi = machine_esi; self = XI_CAST(struct CYyOsmTask *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10030eb2;
    case 0x10030edcu: ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10030edc;
    case 0x10030eddu: in_ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10030edd;
    default: break;
    }
E_10030ea0:
    if ((int32_t)arg1 > 0)
    {
E_10030eaf:
        ebx = 0u;
        esi = 0u;
L_10030eb2: ;
E_10030eb2:
        t1 = ebx + ((uint32_t)(uintptr_t)self->field_0x4) + 4u;
        t2 = ebx + ((uint32_t)(uintptr_t)self->field_0x4);
        *out_eax = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329100u)), 0x10u, 0u, 0u, 0u, 6u, 0u, 0u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t2), 4u, (uint32_t)(uintptr_t)(t1));   /* kernel32.dll!CreateThread */
        xi_st32(XI_PTR(unsigned char *, esi * 4u + (self->field_0x8)), (uint32_t)(t3));
        if ((int32_t)(esi + 1u) < (int32_t)arg1)
        {
            ebx = ebx + 0x20u;
            esi = esi + 1u;
            goto L_10030eb2;
        }
E_10030edc: ;
    }
E_10030edd:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
