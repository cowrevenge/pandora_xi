/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024c2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JkJobChangeRoot_JkJobChangeRoot_ctor_alt_1024c2d0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkObject_dtor_10126330.h"
#include "YmResource_fn_10071050_10071050.h"

void JkJobChangeRoot_JkJobChangeRoot_ctor_alt(struct JkJobChangeRoot *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    self->field_0x0 = (void *)(uintptr_t)(0x1033cca8u);
;
    if ((XI_GLOBAL(uint32_t, 0x10669144u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669144u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))))(ecx, 1u);
        t1 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10669144u) = (uint32_t)(0u);
;
        edx = t1;
    }
    if ((self->m_menuRes) == 0u)
    {
        eax = (self->m_menuRes);
    }
    else
    {
        eax = (self->m_menuRes);
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            if (eax != 0u)
            {
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t2 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t3 = machine_edx;
                *out_edx = t3;
                t4 = (YmResource_fn_10071050(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), 0u, edx, 0u), 0u);
                t5 = machine_edx;
                self->m_menuRes = (uint32_t)(0u);
;
                eax = t4;
                edx = t5;
            }
        }
    }
    self->field_0x0 = (void *)(uintptr_t)(0x10333360u);
;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkObject_dtor(); return;
    return;
}
