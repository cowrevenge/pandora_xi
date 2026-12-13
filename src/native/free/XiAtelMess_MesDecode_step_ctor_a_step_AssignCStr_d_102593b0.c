/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102593b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_d_102593b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Append_10259120.h"
#include "DmsgText_IsEmpty_10259150.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"

void XiAtelMess_MesDecode_step_ctor_a_step_AssignCStr_d(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x102593c4u: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102593c4;
    case 0x102593eau: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102593ea;
    case 0x102593ecu: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102593ec;
    default: break;
    }
E_102593b0:
    t1 = Allocator_Generic(0x18u, in_eax, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
E_102593ea:
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = t1;
E_102593c4:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033ceacu));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t3 = TextInputFiles_AssignCStr(XI_CAST(unsigned char *, esi + 0xcu), 0u, 0u, eax, esi + 0xcu, edx, edx, &pnx_callee_ecx, &pnx_callee_edx);
        t4 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cebcu));
        eax = t3;
        edx = t4;
    }
E_102593ec:
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(7u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = (uint32_t)(uintptr_t)((DmsgText_Append((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, &pnx_callee_edx), 0u));
    t6 = in_ecx;
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    DmsgText_IsEmpty(XI_CAST(uint32_t *, t6), (uint32_t *)(uintptr_t)(out_eax)); return;
    return;
}
