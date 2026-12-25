/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_Clone_10074920.h"
#include "CMoTask_Clone_shared_step_10074850.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100749f0_100749f0.h"

uint32_t CMoTask_Clone(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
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
    case 0x10074948u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074948;
    case 0x10074953u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074953;
    case 0x10074955u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074955;
    case 0x1007498au: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1007498a;
    case 0x10074990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10074990;
    default: break;
    }
E_10074920:
    XI_GLOBAL(uint8_t, 0x1047d13du) = (uint8_t)(1u);
;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), arg1, 4u, 0u, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t1 == 0u)
    {
        edx = t2;
E_10074953:
        ebp = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
E_10074948:
        pnx_esp = pnx_sp0_src - 0xcu;
        t3 = CMoTask_Constructor(XI_CAST(unsigned char *, eax), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        edx = t4;
        ebp = t3;
    }
E_10074955:
    XI_GLOBAL(uint8_t, 0x1047d13du) = (uint8_t)(0u);
;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edi = ebp;
    ecx = arg1 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg1 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (40), (uint32_t)(0u));
    if (xi_ld32(self + (16)) == 0u)
    {
        eax = 0u;
    }
    else
    {
        ecx = xi_ld32(self + (16));
E_1007498a:
        *out_eax = 0u;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t5 = (CMoTask_Clone_shared_step(XI_CAST(uint32_t *, ecx), ebp), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
E_10074990:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (YmTask_fn_100749f0(ebp, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(ebp));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ebp;
    return eax;
}
