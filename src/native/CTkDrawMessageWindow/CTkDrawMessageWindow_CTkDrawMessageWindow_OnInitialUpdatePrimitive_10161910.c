/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_OnInitialUpdatePrimitive_10161910.h"
#include "CTkDrawMessageWindow_fn_10162d60_10162d60.h"
#include "CTkMsgWinData_StoreLogString_101295d0.h"
#include "FsBufferedLog_close_1018ebf0.h"
#include "FsBufferedLog_open_1018ebc0.h"
#include "ShapeMng_FindShape_10120450.h"

void CTkDrawMessageWindow_CTkDrawMessageWindow_OnInitialUpdatePrimitive(struct CTkDrawMessageWindow *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10621934u)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10621934u));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c98cu, eax, 0u, 0u, 0u, edx, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10621934u) = (uint32_t)(t1);
;
        edx = t2;
    }
    t3 = ((uint32_t)(uintptr_t)self->field_0x8);
    XI_GLOBAL(uint32_t, 0x10621938u) = (uint32_t)(t3);
;
    *out_eax = t3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = FsBufferedLog_open(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x18)) + (409668))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    t6 = CTkMsgWinData_StoreLogString(XI_CAST(unsigned char *, (uint32_t)(xi_ld32(((uint32_t)(uintptr_t)(self)) + 0x18u))), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, t5, 0u, (pnx_esp - 0x14u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x18);
    t7 = ((uint32_t)(uintptr_t)self->field_0x18);
    t8 = FsBufferedLog_close(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (409668))), t6, (pnx_esp - 0x4u), out_eax);
    t9 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t9;
    CTkDrawMessageWindow_fn_10162d60(XI_PTRP(struct CTkDrawMessageWindow *, self), t9, pnx_esp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
}
