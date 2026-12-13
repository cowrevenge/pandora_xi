/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025b090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_step_HasNoHead_1025b090.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_HasNoHead_1025aab0.h"
#include "DmsgText_LinkNode_1025b120.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"

void XiAtelMess_MesDecode_step_ctor_step_HasNoHead(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    if (arg1 != 0xffffffffu) goto L_1025b0a7;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (DmsgText_HasNoHead((uint32_t *)(uintptr_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
    t1 = machine_edx;
    *out_edx = t1;
    return;
L_1025b0a7: ;
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t2 = Allocator_Generic(0x28u, machine_eax, in_edx, &pnx_callee_edx);
    t3 = machine_edx;
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1025b105;
    }
    edx = t3;
    esi = t2;
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(7u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cee0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(arg3));
    *out_eax = arg3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t4 = TextInputFiles_AssignCStr(XI_CAST(unsigned char *, esi + 0x18u), arg2, 0u, eax, esi + 0x18u, edx, edx, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cee4u));
    *out_edx = t5;
    (DmsgText_LinkNode((unsigned char *)(uintptr_t)(uintptr_t)(self), esi, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    return;
L_1025b105: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (DmsgText_LinkNode((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return;
}
