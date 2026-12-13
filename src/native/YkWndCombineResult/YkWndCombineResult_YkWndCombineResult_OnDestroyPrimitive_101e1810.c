/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombineResult_YkWndCombineResult_OnDestroyPrimitive_101e1810.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void YkWndCombineResult_YkWndCombineResult_OnDestroyPrimitive(struct YkWndCombineResult *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((self->field_0x4e) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (self->field_0x4e);
        goto L_101e1841;
    }
    eax = (in_eax & 0xffffff00u) | (self->field_0x4e);
    if ((XI_GLOBAL(uint32_t, 0x10578204u)) == 0u) goto L_101e1841;
    esi = (XI_GLOBAL(uint32_t, 0x10578204u));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        goto L_101e1841;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t3;
    CTkItemInfo_fn_1013bf40(esi); return;
L_101e1841: ;
    return;
}
