/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102511d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StChannel_SetValue9C_102511d0.h"
#include "Mdl_GetEntryTable_1026f510.h"

uint32_t StChannel_SetValue9C(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, float arg_0x8, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
double d1;
    uint32_t eax;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    ;
;
    switch (pnx_entry)
    {
    case 0x102511dbu: eax = in_eax; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102511db;
    case 0x102511eau: eax = in_eax; esi = machine_esi; goto E_102511ea;
    case 0x102511f4u: eax = in_eax; esi = machine_esi; goto E_102511f4;
    case 0x102511fau: eax = in_eax; esi = machine_esi; goto E_102511fa;
    case 0x1025120fu: eax = in_eax; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1025120f;
    default: break;
    }
E_102511d0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (!(xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0)) & 1u))
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
    }
    else
    {
        esi = arg_0x4;
E_102511db:
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
        Mdl_GetEntryTable((uint32_t)(uintptr_t)(pnx_sp0 + (-4)), (uint32_t)(uintptr_t)(pnx_sp0 + (4)));
E_102511ea:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (12)) < 0)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
E_102511f4:
            if ((int32_t)eax >= (int32_t)arg_0x4)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
            else
            {
E_102511fa:
                d1 = (double)arg_0x8;
                xi_stf32(XI_PTR(unsigned char *, eax * 0xc0u + xi_ld32(pnx_sp0 + (-4)) + 0x9cu), (uint32_t)((float)d1));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
        }
    }
E_1025120f:
    *out_esi = loc_8;
    return 0u;
    return eax;
}
