/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101df160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubA_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101df160.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void KaMenuMagicSortSubA_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(unsigned char *self, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;

    t1 = xi_ld32(self + (8));
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    return;
}
