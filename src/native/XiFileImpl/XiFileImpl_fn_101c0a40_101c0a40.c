/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c0a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_fn_101c0a40_101c0a40.h"
#include "TextInputFiles_SignalMember8_1019fab0.h"
#include "TextInputFiles_WaitEvent18At8_1019fa90.h"
#include "XiFileImpl_XiFileImpl_debug_printf_101c0bc0.h"
#include "XiFileImpl__convertToOpenMode_101c3fb0.h"
#include "fn_101c3e40_101c3e40.h"
#include "pol_viewer_api_slot_11b8_1031139a.h"
#include "pol_viewer_api_slot_11bc_103113a5.h"
#include "pol_viewer_api_slot_11c0_103113b0.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"

uint32_t XiFileImpl_fn_101c0a40(uint32_t pnx_entry, struct XiFileImpl *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x344u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_328;
    uint32_t loc_32c;
    uint32_t loc_330;
    uint32_t loc_334;
    uint32_t sf;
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
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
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
    case 0x101c0aacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebx); esi = machine_esi; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-820)); in_esi = xi_ld32(pnx_sp0 + (-816)); in_ebp = xi_ld32(pnx_sp0 + (-812)); in_ebx = xi_ld32(pnx_sp0 + (-808)); *out_ebp = xi_ld32(pnx_sp0 + (-812)); *out_ebx = xi_ld32(pnx_sp0 + (-808)); *out_edi = xi_ld32(pnx_sp0 + (-820)); *out_esi = xi_ld32(pnx_sp0 + (-816)); goto E_101c0aac;
    case 0x101c0af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101c0af7;
    case 0x101c0afdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101c0afd;
    case 0x101c0b02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_334 = xi_ld32(pnx_sp0 + (-820)); loc_330 = xi_ld32(pnx_sp0 + (-816)); loc_32c = xi_ld32(pnx_sp0 + (-812)); loc_328 = xi_ld32(pnx_sp0 + (-808)); goto E_101c0b02;
    case 0x101c0b12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebx); esi = machine_esi; sf = in_sf; goto E_101c0b12;
    case 0x101c0b1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebx); esi = machine_esi; sf = in_sf; goto E_101c0b1f;
    case 0x101c0b2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebx); esi = machine_esi; sf = in_sf; goto E_101c0b2c;
    case 0x101c0b34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebx); esi = machine_esi; sf = in_sf; goto E_101c0b34;
    case 0x101c0b55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiFileImpl *, machine_ebx); esi = machine_esi; sf = in_sf; goto E_101c0b55;
    default: break;
    }
E_101c0a40:
    xi_st32(pnx_sp0 + (-808), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-812), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-816), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-820), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-804), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-800), (uint32_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-796));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-824), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
    *out_eax = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x334u);
    t1 = (pol_viewer_api_slot_11c0(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        loc_328 = in_ebx;
        loc_32c = in_ebp;
        loc_330 = in_esi;
        loc_334 = in_edi;
        goto L_101c0b02;
    }
    eax = t1;
    edx = t2;
E_101c0aac:
    xi_st32(pnx_sp0 + (-824), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-828), (uint32_t)(0x1ffu));
    xi_st32(pnx_sp0 + (-832), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    xi_st32(pnx_sp0 + (-836), (uint32_t)(0x21u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x334u);
    t3 = (sqPlayOnlineGetDirectoryName(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t4 = (*out_ecx);
    xi_st32(pnx_sp0 + (-824), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-828), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329208u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))), 0u);   /* kernel32.dll!CreateDirectoryA */
    t6 = (*out_edx);
    t7 = (self->m_threadManager);
    t8 = (TextInputFiles_WaitEvent18At8((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-824), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-828), (uint32_t)(1u));
    *out_ecx = t9;
    *out_edx = t10;
    t11 = (pol_viewer_api_slot_11bc(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((int32_t)t11 >= 0)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        esi = t11;
        goto L_101c0b12;
    }
    eax = t11;
    edx = t13;
E_101c0af7:
    ecx = (self->m_threadManager);
L_101c0afd: ;
E_101c0afd:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x334u);
    t26 = (TextInputFiles_SignalMember8((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t26;
    loc_328 = xi_ld32(pnx_sp0 + (-808));
    loc_32c = xi_ld32(pnx_sp0 + (-812));
    loc_330 = xi_ld32(pnx_sp0 + (-816));
    loc_334 = xi_ld32(pnx_sp0 + (-820));
L_101c0b02: ;
E_101c0b02:
    *out_ebx = loc_328;
    *out_esi = loc_330;
    *out_edi = loc_334;
    *out_ebp = loc_32c;
    return 0xffffffffu;
L_101c0b12: ;
E_101c0b12:
    xi_st32(pnx_sp0 + (-824), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x334u);
    t14 = (pol_viewer_api_slot_11b8(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 != 0u)
    {
        eax = t14;
        edx = t16;
        sf = (int32_t)t14 < 0;
        goto L_101c0b2c;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
L_101c0b1f: ;
E_101c0b1f:
    xi_st32(pnx_sp0 + (-824), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x334u);
    t17 = (pol_viewer_api_slot_11b8(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_101c0b1f;
    }
    eax = t17;
    edx = t19;
    sf = (int32_t)t17 < 0;
L_101c0b2c: ;
E_101c0b2c:
    if (sf)
    {
        ecx = (self->m_threadManager);
        goto L_101c0afd;
    }
    ecx = (self->m_threadManager);
E_101c0b34:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x334u);
    (TextInputFiles_SignalMember8((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-824), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-828), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-796))));
    xi_st32(pnx_sp0 + (-832), (uint32_t)(0x21u));
    xi_st32(pnx_sp0 + (-836), (uint32_t)(arg1));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-796));
    t21 = fn_101c3e40(0u, arg1, 0x21u, (uint32_t)(pnx_sp0_src + (uint32_t)(-796)), 1u, in_ebp, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx));
    if ((int32_t)t21 < 0)
    {
        eax = t21;
        loc_328 = xi_ld32(pnx_sp0 + (-808));
        loc_32c = xi_ld32(pnx_sp0 + (-812));
        loc_330 = xi_ld32(pnx_sp0 + (-816));
        loc_334 = xi_ld32(pnx_sp0 + (-820));
        goto L_101c0b02;
    }
E_101c0b55:
    xi_st32(pnx_sp0 + (-824), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-800), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(arg3));
    *out_eax = arg4;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x334u);
    t22 = (XiFileImpl__convertToOpenMode(arg4, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-528), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-824), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-796))));
    xi_st32(pnx_sp0 + (-828), (uint32_t)(0x1034f7e0u));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    t24 = (XiFileImpl_XiFileImpl_debug_printf((uint32_t)(pnx_sp0_src + (uint32_t)(-796)), 0u, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(pnx_sp0 + (-824), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-804))));
    t25 = pnx_gcall_at(pnx_esp, 0x1019f960u, 0x6u, 0u, (uint32_t)(uintptr_t)((self->m_threadManager)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-804))), 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-804))));
    *out_ebx = xi_ld32(pnx_sp0 + (-808));
    *out_esi = xi_ld32(pnx_sp0 + (-816));
    *out_edi = xi_ld32(pnx_sp0 + (-820));
    *out_ebp = xi_ld32(pnx_sp0 + (-812));
    return t25;
    return eax;
}
