/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f79e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_MapEntryForTargetOrArea_101f79e0.h"
#include "CheckFloorNumber_101811d0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkWndMapMain_Open_101f9a50.h"
#include "Yk_FindEntryIndex_101f7430.h"

uint32_t YkWindows_MapEntryForTargetOrArea(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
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
    t1 = arg_0xc;
    arg_0xc = (uint32_t)((int32_t)t1 < 0);
    if ((int32_t)t1 >= 0)
    {
        eax = (in_eax & 0xffffff00u) | (int32_t)t1 < 0;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = t1;
        goto L_101f7a63;
    }
    eax = (in_eax & 0xffffff00u) | (int32_t)t1 < 0;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));
    t2 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        goto L_101f7aa6;
    }
    edx = t3;
    esi = t2;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (4));
    *out_eax = t8;
    t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (8));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    *out_eax = t10;
    *out_edx = t6;
    t11 = (XI_GLOBAL(uint32_t, 0x10631f24u));
    t12 = CheckFloorNumber(XI_CAST(unsigned char *, t11), t6, t8, t10, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    esi = t12;
L_101f7a63: ;
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u) goto L_101f7aa6;
    ebx = (XI_GLOBAL(uint32_t, 0x10663888u));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t15 = Yk_FindEntryIndex(arg2, esi, 1u, ebx);
    if ((int32_t)t15 < 0)
    {
        eax = t15;
        goto L_101f7aa6;
    }
    t16 = arg_0xc;
    *out_edi = arg2;
    *out_eax = t16;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t17 = (YkWndMapMain_Open(0u, XI_CAST(unsigned char *, ebx), arg2, esi, arg1, arg4, 0u, t16, 1u, in_zf, in_edi, esi, esi, arg4, 0u, t16, 1u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return (t17 & 0xffffff00u) | 1u;
L_101f7aa6: ;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
    return eax;
}
