/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_create_events_10264420.h"
#include "AmGetLastErrorToHResult_10266ad0.h"
#include "CDynamicOutputPin_WaitEvent_10264ba0.h"
#include "CDynamicOutputPin_block_sync_10264480.h"

uint32_t CDynamicOutputPin_create_events(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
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
    case 0x10264438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10264438;
    case 0x1026443fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026443f;
    case 0x1026444eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026444e;
    case 0x10264459u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10264459;
    default: break;
    }
E_10264420:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291b8u)), 0x10u, 0u, 0u, 0u, 4u, 0u, 0u, 0u, 0u);   /* kernel32.dll!CreateEventA */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t3;
        esi = t1;
        goto L_1026443f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10264438:
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return AmGetLastErrorToHResult();
L_1026443f: ;
E_1026443f:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = (uint32_t)(uintptr_t)(CDynamicOutputPin_block_sync(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, in_ebx, edi, edx, esi, in_fs_base, in_ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)t4 >= 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        loc_c = esi;
        goto L_10264459;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    edi = t4;
    loc_c = esi;
E_1026444e:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329104u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_c));   /* kernel32.dll!CloseHandle */
    *out_esi = in_esi;
    *out_edi = in_edi;
    return edi;
L_10264459: ;
E_10264459:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t7 = CDynamicOutputPin_WaitEvent(0u, XI_CAST(unsigned char *, ecx), loc_c, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329104u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!CloseHandle */
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((int32_t)t7 >= 0) - 1u & t7;
    return eax;
}
