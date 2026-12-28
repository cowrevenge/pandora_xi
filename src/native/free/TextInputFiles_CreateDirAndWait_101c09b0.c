/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c09b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_CreateDirAndWait_101c09b0.h"
#include "TextInputFiles_SignalMember8_1019fab0.h"
#include "TextInputFiles_WaitEvent18At8_1019fa90.h"
#include "pol_viewer_api_slot_11b8_1031139a.h"
#include "pol_viewer_api_slot_11bc_103113a5.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"

uint32_t TextInputFiles_CreateDirAndWait(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x218u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_20c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101c09cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; edi = machine_edi; loc_20c = xi_ld32(pnx_sp0 + (-524)); in_edi = xi_ld32(pnx_sp0 + (-520)); in_ebx = xi_ld32(pnx_sp0 + (-516)); *out_ebx = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-520)); goto E_101c09cd;
    case 0x101c09ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; edi = machine_edi; loc_20c = xi_ld32(pnx_sp0 + (-524)); goto E_101c09dd;
    case 0x101c09e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; edi = machine_edi; goto E_101c09e8;
    case 0x101c09f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; edi = machine_edi; loc_20c = xi_ld32(pnx_sp0 + (-524)); goto E_101c09f4;
    case 0x101c09fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; edi = machine_edi; loc_20c = xi_ld32(pnx_sp0 + (-524)); goto E_101c09fd;
    case 0x101c0a08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; goto E_101c0a08;
    case 0x101c0a14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; edi = machine_edi; loc_20c = xi_ld32(pnx_sp0 + (-524)); goto E_101c0a14;
    case 0x101c0a15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_20c = xi_ld32(pnx_sp0 + (-524)); goto E_101c0a15;
    case 0x101c0a1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101c0a1b;
    case 0x101c0a24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101c0a24;
    case 0x101c0a2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101c0a2f;
    default: break;
    }
E_101c09b0:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x1ffu));
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0x21u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x218u);
    t1 = (sqPlayOnlineGetDirectoryName(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101c09cd:
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x208u;
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329208u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))), 0u);   /* kernel32.dll!CreateDirectoryA */
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101c09dd:
    *out_eax = eax;
    t5 = xi_ld32(self + (496));
    pnx_esp = pnx_sp0_src - 0x208u;
    t6 = (TextInputFiles_WaitEvent18At8((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_101c09e8:
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0x14000u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x210u;
    t9 = (pol_viewer_api_slot_11bc(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_101c09f4:
    if ((int32_t)eax >= 0)
    {
        edi = eax;
        goto L_101c0a14;
    }
E_101c09fd:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x208u;
    t12 = (TextInputFiles_SignalMember8((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t12;
E_101c0a08:
    *out_ebx = xi_ld32(pnx_sp0 + (-516));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-520));
    return 0xffffffffu;
L_101c0a14: ;
E_101c0a14:
    xi_st32(pnx_sp0 + (-524), (uint32_t)(in_esi));
    loc_20c = in_esi;
L_101c0a15: ;
E_101c0a15:
    xi_st32(pnx_sp0 + (-528), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x210u;
    t13 = (pol_viewer_api_slot_11b8(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_101c0a1b:
    if (eax == 0u)
    {
        loc_20c = xi_ld32(pnx_sp0 + (-524));
        goto L_101c0a15;
    }
    esi = eax;
E_101c0a24:
    pnx_esp = pnx_sp0_src - 0x20cu;
    (TextInputFiles_SignalMember8((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_101c0a2f:
    *out_ebx = xi_ld32(pnx_sp0 + (-516));
    *out_esi = xi_ld32(pnx_sp0 + (-524));
    *out_edi = xi_ld32(pnx_sp0 + (-520));
    return esi;
    return eax;
}
