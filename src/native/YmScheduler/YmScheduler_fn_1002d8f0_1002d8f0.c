/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002d8f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1002d8f0_1002d8f0.h"
#include "CYyOs2VtxBuffer_ctor_alt_1002d680.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"

void YmScheduler_fn_1002d8f0(uint32_t pnx_entry, struct YmScheduler *self, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1002d937u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002d937;
    case 0x1002d95cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002d95c;
    case 0x1002d96bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002d96b;
    case 0x1002d972u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002d972;
    default: break;
    }

    t1 = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) * 2u + 0x30u;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u), (uint32_t)(t1));
    t3 = (uint32_t)(uintptr_t)(self) + t2 * 2u + 0x30u;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t3));
    t5 = (uint32_t)(uintptr_t)(self) + t4 * 2u + 0x30u;
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u), (uint32_t)(t5));
    t7 = (uint32_t)(uintptr_t)(self) + t6 * 2u + 0x30u;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4eu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(t7));
    t9 = (uint32_t)(uintptr_t)(self) + t8 * 2u + 0x30u;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4eu), (uint32_t)(t9));
    t11 = (uint32_t)(uintptr_t)(self) + t10 * 2u + 0x30u;
    t12 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(t11));
    if ((t12 & 2u) == 0u)
    {
        eax = (t9 & 0xffffff00u) | t12;
        ecx = t10;
        edx = t11;
    E_1002d937: ;
        *out_eax = eax;
        *out_edx = edx;
        t13 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x9eu, 4u, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
        t14 = (*out_edx);
        YmTask_fn_100748f0(XI_CAST(struct YmTask *, t13), t14, out_edx);
        t15 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
        if (t13 != 0u)
        {
            edx = t15;
            edi = t13;
    E_1002d95c: ;
            t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            t17 = CYyOs2VtxBuffer_ctor_alt(XI_CAST(unsigned char *, edi), t16, t16, edx, (pnx_sp0_src - 0x10u), out_edx);
            if (t17 != 0u)
            {
                eax = t17;
    E_1002d96b: ;
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) | 2u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu), (uint32_t)(eax));
            }
        }
    }
    E_1002d972: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
