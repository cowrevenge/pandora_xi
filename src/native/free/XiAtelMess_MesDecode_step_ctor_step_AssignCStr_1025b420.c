/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025b420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_step_AssignCStr_1025b420.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_AppendNode_1025a880.h"
#include "DmsgText_HasNoHead_1025aab0.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"

void XiAtelMess_MesDecode_step_ctor_step_AssignCStr(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1025b434u: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025b434;
    case 0x1025b46du: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025b46d;
    default: break;
    }
E_1025b420:
    t1 = Allocator_Generic(0x18u, in_eax, in_edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1025b46d;
    }
    edx = t2;
    esi = t1;
E_1025b434:
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(9u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cee0u));
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = TextInputFiles_AssignCStr(XI_CAST(unsigned char *, esi + 0xcu), arg1, 0u, eax, esi + 0xcu, edx, edx, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cefcu));
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((DmsgText_AppendNode((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, &pnx_callee_edx), 0u));
    t6 = in_ecx;
    t7 = machine_edx;
    *out_edx = t7;
    (DmsgText_HasNoHead(XI_CAST(uint32_t *, t6), &pnx_callee_eax), 0u);
    t8 = machine_edx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return;
L_1025b46d: ;
E_1025b46d:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = (uint32_t)(uintptr_t)((DmsgText_AppendNode((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, &pnx_callee_edx), 0u));
    t10 = in_ecx;
    t11 = machine_edx;
    *out_edx = t11;
    (DmsgText_HasNoHead(XI_CAST(uint32_t *, t10), &pnx_callee_eax), 0u);
    t12 = machine_edx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return;
}
