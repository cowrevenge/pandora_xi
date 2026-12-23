/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CTkInspect_MakeListWorld_10135120.h"
#include "CTkEquip_IsEquipment_10131f10.h"

uint32_t CTkInspect_CTkInspect_MakeListWorld(struct CTkInspect *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5328)) == 0u) goto L_1013518a;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5328));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1013518a;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5336)) == 0u) goto L_1013518a;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5336));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1013518a;
    if ((self->field_0x4) == 0u)
    {
        eax = (eax & 0xffffff00u) | (self->field_0x4);
        goto L_10135163;
    }
    eax = (eax & 0xffffff00u) | (self->field_0x4);
    if ((self->field_0x5) != xi_ld8(XI_PTR(unsigned char *, arg1) + (2)))
    {
        eax = (eax & 0xffffff00u) | (self->field_0x5);
        goto L_10135163;
    }
    edx = (arg2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    *out_edx = edx;
    return 0x80804020u;
L_10135163: ;
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t3 = (*out_edx);
    t4 = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    *out_eax = t4;
    t5 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), t4, t2, 0u, t3, (pnx_esp - 0xcu), &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return (-((uint8_t)t5 != 0u) & 0xffd00fd0u) - 0x7f7f7f80u;
L_1013518a: ;
    *out_edx = arg2;
    return 0u;
    return eax;
}
