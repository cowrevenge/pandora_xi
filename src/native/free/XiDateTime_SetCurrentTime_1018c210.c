/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_SetCurrentTime_1018c210.h"
#include "Time_FromHours_1018bf50.h"
#include "XiDateTime_GetFrame_1018bc90.h"
#include "XiDateTime_GetHour_1018bd00.h"
#include "XiDateTime_GetMinute_1018bcd0.h"
#include "XiDateTime_GetSecond_1018bca0.h"
#include "XiDateTime_SetMinute_1018bf00.h"
#include "XiDateTime_XiDateTime_split_real_time_1018beb0.h"
#include "XiDateTime_fn_1018be80_1018be80.h"

void XiDateTime_SetCurrentTime(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = XiDateTime_GetHour(XI_CAST(unsigned char *, (*out_ecx)));
      *out_eax = (Time_FromHours(XI_CAST(unsigned char *, 275106588u), uVar1, (pnx_esp - 0x8u)), 0u);
      uVar1 = XiDateTime_GetMinute(XI_CAST(unsigned char *, ((uint32_t)(pnx_sp0_src + (uint32_t)(4)))));
      *out_eax = (XiDateTime_SetMinute(XI_CAST(unsigned char *, 275106588u), uVar1, (pnx_esp - 0x8u)), 0u);
      uVar1 = XiDateTime_GetSecond(XI_CAST(unsigned char *, ((uint32_t)(pnx_sp0_src + (uint32_t)(4)))));
      *out_eax = (XiDateTime_XiDateTime_split_real_time(XI_CAST(struct XiDateTime *, 275106588u), uVar1, uVar1, &pnx_callee_edx), 0u);
      uVar1 = XiDateTime_GetFrame(XI_CAST(unsigned char *, ((uint32_t)(pnx_sp0_src + (uint32_t)(4)))));
      *out_eax = (XiDateTime_fn_1018be80(XI_CAST(struct XiDateTime *, 275106588u), uVar1, uVar1, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
