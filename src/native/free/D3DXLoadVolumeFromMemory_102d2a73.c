/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d2a73.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXLoadVolumeFromMemory_102d2a73.h"
#include "CD3DXBlt_Blt_102e0e72.h"
#include "CD3DXBlt_ctor_102dd5da.h"
#include "CD3DXBlt_dtor_102dd5e4.h"
#include "CD3DXLockVolume_Lock_102e143e.h"
#include "CD3DXLockVolume_ctor_102e1005.h"
#include "CD3DXLockVolume_dtor_102e1439.h"

uint32_t D3DXLoadVolumeFromMemory(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg11, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x28, uint32_t *out_ebp, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[272];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 232;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_b0;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-204), xi_ld32(pnx_sp0 + (-176)));
    t1 = (CD3DXBlt_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)))), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    (CD3DXLockVolume_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)))), 0u);
    t3 = machine_edx;
    if (arg1 != 0u)
    {
        edx = t3;
        goto L_102d2a9f;
    }
    edx = t3;
L_102d2a95: ;
    esi = 0x8876086cu;
    loc_4 = in_ebp;
    loc_b0 = in_esi;
L_102d2b2c: ;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    t9 = CD3DXLockVolume_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t10 = machine_edx;
    (CD3DXBlt_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), t10, t10, &pnx_callee_edx), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-176));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return esi;
L_102d2a9f: ;
    if (arg4 == 0u) goto L_102d2a95;
    if (arg9 == 0u) goto L_102d2a95;
    if (arg_0x28 == 0xffffffffu)
    {
        arg_0x28 = (uint32_t)(0x80004u);
    }
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    t4 = CD3DXLockVolume_Lock(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172)), arg1, arg2, arg3, 0u, 0u, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edi, edx, esi, in_ebx, edi, edx, esi, arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t5 = machine_edx;
    if ((int32_t)t4 >= 0)
    {
        edx = t5;
        goto L_102d2ada;
    }
    eax = t4;
    edx = t5;
L_102d2ad6: ;
    esi = eax;
    goto L_102d2b2c;
L_102d2ada: ;
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(6u));
    esi = arg9;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t6 = arg_0x28;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t6));
    esi = arg9;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg11));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-180)));
    t7 = CD3DXBlt_Blt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), t6, 0u, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t8 = machine_edx;
    if ((int32_t)t7 < 0)
    {
        eax = t7;
        edx = t8;
        goto L_102d2ad6;
    }
    edx = t8;
    esi = 0u;
    goto L_102d2b2c;
    return eax;
}
