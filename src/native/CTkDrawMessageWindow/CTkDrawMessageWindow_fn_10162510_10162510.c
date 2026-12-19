/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_fn_10162510_10162510.h"
#include "CTkDrawMessageWindow_LogDraw_101622e0.h"

void CTkDrawMessageWindow_fn_10162510(struct CTkDrawMessageWindow *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((int8_t)(uintptr_t)(self->field_0x31) > 0)
    {
        eax = (in_eax & 0xffffff00u) | (self->field_0x31);
        t1 = (eax & 0xffff0000u) | (self->field_0x2e);
        t2 = (in_edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)(uintptr_t)(self->field_0x30);
        t3 = (t1 & 0xffff0000u) | (self->field_0x2c);
        t4 = (self->field_0x44);
        t5 = (self->field_0x40);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (CTkDrawMessageWindow_LogDraw(0u, XI_PTRP(unsigned char *, self), t5, t4, t3, t2, t1, 0u, in_ebx, in_edi, t4, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, t2, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    }
    return;
}
