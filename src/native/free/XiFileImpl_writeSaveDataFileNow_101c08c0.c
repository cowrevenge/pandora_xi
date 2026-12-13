/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c08c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_writeSaveDataFileNow_101c08c0.h"
#include "XiFileImpl__convertToOpenMode_101c3fb0.h"

uint32_t XiFileImpl_writeSaveDataFileNow(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[388];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 348;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x101c093eu: eax = in_eax; ecx = in_ecx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-300)); in_esi = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-300)); *out_esi = xi_ld32(pnx_sp0 + (-296)); goto E_101c093e;
    case 0x101c094cu: eax = in_eax; ecx = in_ecx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-300)); in_esi = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-300)); *out_esi = xi_ld32(pnx_sp0 + (-296)); goto E_101c094c;
    default: break;
    }
E_101c08c0:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(arg1));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (-320), xi_ld32(pnx_sp0 + (-300)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c3e40u)(arg1, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284)), arg6);
    if ((int32_t)t1 >= 0) goto L_101c094c;
    eax = t1;
E_101c093e:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_101c094c: ;
E_101c094c:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg4));
    *out_eax = arg5;
    *out_edx = arg4;
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
    t2 = (XiFileImpl__convertToOpenMode(arg5, &pnx_callee_eax), 0u);
    t3 = in_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292))));
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1019f960u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-292)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t4;
    return eax;
}
