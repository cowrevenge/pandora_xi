/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ac60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitem_LBoxOnDrawCalc_1022ac60.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaMenuEvitem_fn_10087650_10087650.h"
#include "KaMenuEvitem_fn_1022a2a0_1022a2a0.h"

void KaMenuEvitem_LBoxOnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u)) != 0u) goto L_1022ac93;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
    *out_edx = in_edx;
    t1 = KaMenuEvitem_fn_10087650(eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u) goto L_1022ac93;
    eax = t1;
    edx = t2;
    *out_edx = edx;
    KaMenuEvitem_fn_1022a2a0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), eax, (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t3 = (*out_edx);
    t4 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    arg_0x4 = 1u;
    *out_edx = t3;
    reg_eax = KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, t4 + 0x20u), arg_0x4);
    return;
L_1022ac93: ;
    return;
}
