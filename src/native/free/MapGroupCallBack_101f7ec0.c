/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MapGroupCallBack_101f7ec0.h"
#include "CheckFloorNumber_101811d0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndMapMain_AddGroup_101f9110.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "Yk_FindEntryIndex_101f7430.h"

void MapGroupCallBack(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (0)));
        (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 4u), 0u);
    }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_101f7fce;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u) goto L_101f7fce;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (246672)) == arg3) goto L_101f7fce;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (246608)) != (uint32_t)(int16_t)arg1) goto L_101f7fce;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
    *out_eax = arg4;
    *out_edx = arg5;
    t1 = (XI_GLOBAL(uint32_t, 0x10631f24u));
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t3 = CheckFloorNumber(XI_CAST(unsigned char *, t1), arg4, arg5, arg6, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != (uint32_t)(int16_t)t2) goto L_101f7fce;
    eax = t3;
    ecx = t4;
    edx = t5;
    edi = (uint32_t)(int16_t)t2;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(5u));
    arg_0x8 = (uint32_t)(0u);
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = YkWndPartyLeader1_fn_100e8b80(ecx, edx, 5u, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = xi_ld8(XI_PTR(unsigned char *, t6) + (52));
    t10 = NetCellFont_SelectNext(edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    if (t10 == 0u) goto L_101f7fce;
    edx = t11;
    ebx = (in_ebx & 0xffffff00u) | (t9 & 3u);
    esi = t10;
L_101f7f5c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (20)) == arg3) goto L_101f7f77;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t12 = NetCellFont_SelectNext(edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    if (t12 != 0u)
    {
        edx = t13;
        esi = t12;
        goto L_101f7f5c;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return;
L_101f7f77: ;
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (52)) & 3u) == (uint8_t)ebx)
    {
        arg_0x8 = (uint32_t)(1u);
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(int16_t)arg1));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(int16_t)arg1;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-32)));
    t14 = Yk_FindEntryIndex((uint32_t)(int16_t)arg1, edi, 0u, ebx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall(0x101f7570u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))));
    t17 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi + 2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    (YkWndMapMain_AddGroup(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663888u))), arg3, arg1, esi + 2u, t17, 0u, ebx, edi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi), 0u);
L_101f7fce: ;
    *out_ebx = in_ebx;
    return;
}
