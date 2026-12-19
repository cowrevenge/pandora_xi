/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d4797.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXLoadVolumeFromVolume_102d4797.h"
#include "CD3DXLockVolume_Lock_102e143e.h"
#include "CD3DXLockVolume_ctor_102e1005.h"
#include "CD3DXLockVolume_dtor_102e1439.h"
#include "D3DXLoadVolumeFromMemory_102d2a73.h"

uint32_t D3DXLoadVolumeFromVolume(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[204];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 164;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_58;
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
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-136), xi_ld32(pnx_sp0 + (-88)));
    (CD3DXLockVolume_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)))), 0u);
    t1 = (*out_edx);
    if (arg1 != 0u)
    {
        edx = t1;
        goto L_102d47b4;
    }
    edx = t1;
L_102d47ad: ;
    esi = 0x8876086cu;
    loc_4 = in_ebp;
    loc_58 = in_esi;
L_102d480e: ;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    CD3DXLockVolume_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return esi;
L_102d47b4: ;
    if (arg4 == 0u) goto L_102d47ad;
    if (arg1 != arg4)
    {
        eax = 1u;
    }
    else
    {
        eax = 0x10001u;
    }
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t2 = CD3DXLockVolume_Lock(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), arg4, arg5, arg6, 0u, eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, arg6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        edx = t4;
        goto L_102d480c;
    }
    ecx = t3;
    edx = t4;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg5));
    t5 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t5));
    t6 = xi_ld32(pnx_sp0 + (-76));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-80));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t7));
    t8 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t9 = D3DXLoadVolumeFromMemory(arg1, arg2, arg3, t8, t7, t6, t5, arg5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)), arg7, arg8, 0u, 0u, 0u, edx, esi, arg7, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    if ((int32_t)t9 >= 0)
    {
        edx = t10;
        esi = 0u;
        goto L_102d480e;
    }
    eax = t9;
    edx = t10;
L_102d480c: ;
    esi = eax;
    goto L_102d480e;
    return eax;
}
