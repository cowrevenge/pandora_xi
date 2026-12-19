/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendSearchPolIdHn_100e6c70.h"
#include "YkWndFriendMain_fn_100e7660_100e7660.h"
#include "gcFriendGet_100e6320.h"
#include "gcFriendHandleNoGet_100e7630.h"
#include "gcFriendValidCheck_100e75f0.h"

uint32_t gcFriendSearchPolIdHn(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    edi = 0u;
L_100e6c79: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = gcFriendGet(edi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100e6cbe;
    }
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = gcFriendValidCheck(esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_100e6cbe;
    }
    ecx = t5;
    edx = t6;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = (YkWndFriendMain_fn_100e7660(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != arg1)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_100e6cbe;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    if (edx != arg2) goto L_100e6cbe;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t10 = gcFriendHandleNoGet(XI_CAST(unsigned char *, esi), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    if ((uint8_t)t10 == arg3) goto L_100e6ccd;
    eax = (uint8_t)t10;
    ecx = arg3;
    edx = t11;
L_100e6cbe: ;
    if ((int32_t)(edi + 1u) < 300)
    {
        edi = edi + 1u;
        goto L_100e6c79;
    }
    return 0u;
L_100e6ccd: ;
    return esi;
    return eax;
}
