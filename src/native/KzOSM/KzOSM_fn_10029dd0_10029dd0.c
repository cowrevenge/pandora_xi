/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_fn_10029dd0_10029dd0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CYySkl_ctor_alt_10034270.h"
#include "KzMotionQueList_DeleteAll_1001b140.h"
#include "KzMotionQueList_dtor_1001ac30.h"

void KzOSM_fn_10029dd0(struct KzOSM *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032a710u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = eax;
        *out_edx = in_edx;
        { pnx_callee_eax = (*out_eax); t2 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))), reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t5 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t4 + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t6 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(0u));
        eax = t5;
        edx = t6;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t8 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t7 + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t9 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(0u));
        eax = t8;
        edx = t9;
    }
    ebx = 7u;
    edi = (uint32_t)(uintptr_t)(self) + 0x24u;
L_10029e15: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_edi = reg_edi; t10 = KzMotionQueList_DeleteAll(edi, (*out_eax), reg_esi, (pnx_sp0_src - 0x10u), &reg_ecx, &pnx_callee_edi, out_edx); }
    t11 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t10;
        edx = t11;
        ebx = ebx - 1u;
        edi = edi + 0x14u;
        goto L_10029e15;
    }
    eax = t10;
    edx = t11;
    ebx = 7u;
    edi = (uint32_t)(uintptr_t)(self) + 0xb0u;
L_10029e2d: ;
    *out_eax = eax;
    *out_edx = edx;
    t12 = KzMotionQueList_dtor(XI_CAST(uint32_t *, edi - 0x14u), (*out_eax), (pnx_sp0_src - 0x10u), &reg_ecx, out_edx);
    t13 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t12;
        edx = t13;
        ebx = ebx - 1u;
        edi = edi - 0x14u;
        goto L_10029e2d;
    }
    eax = t12;
    edx = t13;
    *out_edx = edx;
    { pnx_callee_eax = eax; *out_edx = edx; pnx_callee_esi = reg_esi; *out_eax = (CYySkl_ctor_alt((uint32_t)(uintptr_t)(self) + 8u, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    return;
}
