/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_Unload_1024d630.h"
#include "StAvatar_ApplyChannels_1024d6d0.h"
#include "StAvatar_GetValue2B_10251390.h"
#include "StAvatar_ReleaseResources_1024d2e0.h"
#include "StAvatar_Reset_1024d420.h"
#include "StAvatar_SetChannel_1024d560.h"
#include "XiFileManager_fileThreadResume_101c4d40.h"
#include "XiFileManager_fileThreadStop_101c4d30.h"

uint32_t StAvatar_Unload(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1024d646u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024d646;
    case 0x1024d659u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1024d659;
    default: break;
    }
E_1024d630:
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = 4u;
    esi = arg1 + 0x78u;
    edi = arg1 + 0x160u;
L_1024d646: ;
E_1024d646:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = StAvatar_GetValue2B(edi, XI_CAST(uint32_t *, esi), in_edi, in_esi, in_ebp, in_ebx, esi, &pnx_callee_edi, &pnx_callee_esi);
    t2 = in_ecx;
    t3 = machine_edx;
    if (ebx != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = ebx - 1u;
        esi = esi + 4u;
        edi = edi + 0x1cu;
        goto L_1024d646;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1024d659:
    *out_ebp = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t4 = (StAvatar_Reset(arg1, eax, ecx, edx), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_edx = t6;
    t7 = StAvatar_ReleaseResources(XI_CAST(unsigned char *, arg1), 0u, arg1, ecx, edi, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = machine_edx;
    *out_edx = t8;
    t9 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t10 = (XiFileManager_fileThreadStop(eax, t9, edx), 0u);
    t11 = in_ecx;
    t12 = machine_edx;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t13 = (StAvatar_ApplyChannels(arg1, t10, in_ecx, edi, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t14 = machine_edx;
    *out_edx = t14;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    (XiFileManager_fileThreadResume(eax, (XI_GLOBAL(uint32_t, 0x10662dccu)), edx), 0u);
    t15 = machine_edx;
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    StAvatar_SetChannel(arg1, t17, t16, &pnx_callee_eax);
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(1u));
    t20 = t18 * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10389538u + t19 * 4u)) + 4u;
    pnx_gcall(0x10252630u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1 + 0xccu), (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
    return eax;
}
