/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102073f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_OnCreate_102073f0.h"
#include "FaqHelp_Rebuild_1021c7e0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "myroom_has_no_located_furniture_101cc1c0.h"
#include "system_message_decode_and_put_100a1860.h"

void YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_OnCreate(struct YkWndItemCtrlPlnt *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t3 = (*out_edx);
    if (t2 == 9u)
    {
        eax = t2;
        ecx = (XI_GLOBAL(uint32_t, 0x10666e6cu));
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
        ecx = (XI_GLOBAL(uint32_t, 0x10666e30u));
    }
    self->field_0xc = (uint32_t)(0u);
;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, ecx), 0u, 3u, 0x12u, 0u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    *out_ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
    *out_edx = t5;
    t6 = (XI_GLOBAL(uint32_t, 0x106631d4u));
    t7 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        eax = t7;
        edx = t9;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t10 = (myroom_has_no_located_furniture(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if ((uint8_t)t10 == 0u)
        {
            eax = t10;
            edx = t12;
        }
        else
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t13 = (system_message_decode_and_put(0u, 0x3du, in_df, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
        }
    }
    *out_edx = edx;
    return;
}
