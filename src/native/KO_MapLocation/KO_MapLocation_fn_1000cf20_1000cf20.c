/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000cf20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000cf20_1000cf20.h"
#include "Mat4_PreMultiply_10027e90.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_set_identity_100279b0.h"

void KO_MapLocation_fn_1000cf20(uint32_t pnx_entry, struct KO_MapLocation *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
double d4;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1000cf43u: eax = in_eax; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_1000cf43;
    case 0x1000cf46u: eax = in_eax; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_1000cf46;
    case 0x1000cf51u: eax = in_eax; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_1000cf51;
    case 0x1000cf5du: eax = in_eax; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_1000cf5d;
    default: break;
    }
E_1000cf20:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-68)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t3 = machine_edx;
    if ((self->field_0x810) == 0u)
    {
        eax = (self->field_0x810);
        edx = t3;
E_1000cf51:
        d4 = (double)(float)-(double)(XI_GLOBAL(float, 0x1034ffa0u));
        xi_stf32(pnx_sp0 + (-16), (float)((float)d4));
    }
    else
    {
        eax = (self->field_0x810);
        edx = t3;
E_1000cf43:
        if (eax != 1u)
        {
            eax = eax - 1u;
        }
        else
        {
E_1000cf46:
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034ffa0u))));
            eax = (XI_GLOBAL(uint32_t, 0x1034ffa0u));
        }
    }
E_1000cf5d:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9bcu));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    (Mat4_PreMultiply(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(self + 0x9bcu), 0u, 0u, edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t5 = in_ecx;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(3u));
    t6 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t6));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t6), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    t9 = machine_edx;
    *out_edx = t9;
    (MathVector_Nop(), 0u);
    t10 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t10;
    return;
}
