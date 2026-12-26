/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageList_YkWndMessageList_OnCalc_10200d30.h"
#include "YkWndMessageList_YkWndMessageList_MakeList_102007c0.h"
#include "YkWndMessageList_fn_100f6ed0_100f6ed0.h"

void YkWndMessageList_YkWndMessageList_OnCalc(struct YkWndMessageList *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t7;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkWndMessageList_fn_100f6ed0(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    if ((uint16_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        self->field_0x64 = (uint8_t)(1u);
;
    }
    if ((self->field_0x64) == 0u)
    {
        eax = (eax & 0xffffff00u) | (self->field_0x64);
    }
    else
    {
        t3 = (self->field_0x60);
        t4 = (self->field_0x5c);
        t5 = (self->field_0x58);
        *out_edx = t5;
        pnx_esp = pnx_sp0_src - 0x4u;
        t6 = YkWndMessageList_YkWndMessageList_MakeList(0u, XI_PTRP(struct YkWndMessageList *, self), t5, t4, t3, t3, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_edx);
        if ((uint8_t)t6 == 0u)
        {
            eax = t6;
            edx = t7;
        }
        else
        {
            eax = t6;
            edx = t7;
            self->field_0x64 = (uint8_t)(0u);
;
        }
    }
    *out_edx = edx;
    return;
}
