/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_YmTask_wraps_WriteHeader_100a2b20.h"
#include "YmTask_fn_100a2b70_100a2b70.h"

uint32_t YmTask_YmTask_wraps_WriteHeader(struct YmTask *self, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    if (self + 0x70u >= self + 0xf0u) goto L_100a2b5f;
    edi = (uint32_t)(uintptr_t)(self) + 0x70u;
L_100a2b32: ;
    if ((int32_t)((self->field_0x60) - ((uint32_t)(uintptr_t)self->field_0x6c)) <= 0) goto L_100a2b5f;
    eax = (self->field_0x60) - ((uint32_t)(uintptr_t)self->field_0x6c);
    edx = ((uint32_t)(uintptr_t)self->field_0x6c);
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
        if ((int32_t)(uintptr_t)(self->field_0x64) < (int32_t)eax)
        {
            ecx = (self->field_0x64);
            eax = ecx;
        }
        *out_ebx = (uint32_t)(uintptr_t)(self) + 0xf0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (YmTask_fn_100a2b70(XI_PTRP(uint32_t *, self), XI_CAST(uint32_t *, edi), eax, &pnx_callee_eax), pnx_callee_eax);
        self->field_0x6c = (void *)(uintptr_t)(t1 + ((uint32_t)(uintptr_t)self->field_0x6c));
;
    }
    if (edi + 0x20u < self + 0xf0u)
    {
        edi = edi + 0x20u;
        goto L_100a2b32;
    }
L_100a2b5f: ;
    *out_ebx = in_ebx;
    return (uint32_t)(eax);
}
