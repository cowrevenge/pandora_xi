/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10103920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameProc2_10103920.h"
#include "FDtGmNoticeProc_10115020.h"
#include "NetCellFont_IsInitialized_100dc2c0.h"
#include "gcCacheProc_100e0d50.h"
#include "gcPolMessageProc_100f7700.h"
#include "nt_sys_is_initialized_100dbca0.h"

uint32_t ntGameProc2(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104e0af4u)) != 0u) goto L_1010392c;
    eax = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    return eax & 0xffffff00u;
L_1010392c: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x100dbeb0u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        goto L_10103947;
    }
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = nt_sys_is_initialized();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 1u)
    {
        eax = t4;
        goto L_10103947;
    }
    ecx = t5;
    edx = t6;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = NetCellFont_IsInitialized();
    t8 = (*out_edx);
    if ((uint8_t)t7 == 1u)
    {
        edx = t8;
        goto L_1010394a;
    }
    eax = t7;
L_10103947: ;
    return eax & 0xffffff00u;
L_1010394a: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79516));
    *out_edx = edx;
    t10 = (XI_GLOBAL(uint32_t, 0x104df770u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = gcCacheProc(0u, XI_CAST(unsigned char *, t9), t9, t10, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ecx = t12;
    (FDtGmNoticeProc(0u, 0u, 0u, 0u, t11, 0u, 0u, 0u, t13, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = (gcPolMessageProc((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (t16 & 0xffffff00u) | 1u;
    return eax;
}
