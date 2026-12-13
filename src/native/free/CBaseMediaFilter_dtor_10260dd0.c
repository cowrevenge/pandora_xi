/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseMediaFilter_dtor_10260dd0.h"
#include "CBaseObject_dtor_10265980.h"

void CBaseMediaFilter_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x10260dfcu: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10260dfc;
    case 0x10260e09u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10260e09;
    default: break;
    }
E_10260dd0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327898u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (xi_ld32(self + (20)) == 0u)
    {
        eax = xi_ld32(self + (20));
        edx = in_edx;
        loc_c = t1;
    }
    else
    {
        eax = xi_ld32(self + (20));
        loc_c = t1;
E_10260dfc:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
        t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))))(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax);
        t3 = machine_edx;
        xi_st32(self + (20), (uint32_t)(0u));
        eax = t2;
        edx = t3;
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
E_10260e09:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t4 = (uint32_t)(uintptr_t)((CBaseObject_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), edx, edx, &pnx_callee_edx), 0u));
    t5 = machine_edx;
    t6 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t6));
    *out_esi = in_esi;
    *out_edx = t5;
    return;
}
