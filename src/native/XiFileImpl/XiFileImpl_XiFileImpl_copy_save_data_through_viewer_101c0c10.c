/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c0c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_XiFileImpl_copy_save_data_through_viewer_101c0c10.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_SignalMember8_1019fab0.h"
#include "TextInputFiles_WaitEvent18At8_1019fa90.h"
#include "XiFileImpl_XiFileImpl_debug_printf_101c0bc0.h"
#include "XiFileImpl__convertToOpenMode_101c3fb0.h"
#include "fn_101c3e40_101c3e40.h"
#include "operator_delete_10311bf0.h"
#include "pol_viewer_api_slot_1438_10311875.h"
#include "pol_viewer_api_slot_143c_10311880.h"
#include "pol_viewer_api_slot_1440_1031188b.h"
#include "pol_viewer_api_slot_1448_103118a1.h"
#include "pol_viewer_api_slot_144c_103118ac.h"
#include "sqPlayOnlineGetDirectoryName_1030ff10.h"

uint32_t XiFileImpl_XiFileImpl_copy_save_data_through_viewer(uint32_t pnx_entry, struct XiFileImpl *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x358u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_328;
    uint32_t loc_32c;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101c0c75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0c75;
    case 0x101c0c7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0c7f;
    case 0x101c0c8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0c8a;
    case 0x101c0c9fu: edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0c9f;
    case 0x101c0ca4u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0ca4;
    case 0x101c0ca6u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_328 = xi_ld32(pnx_sp0 + (-808)); goto E_101c0ca6;
    case 0x101c0cafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_328 = xi_ld32(pnx_sp0 + (-808)); goto E_101c0caf;
    case 0x101c0cb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0cb9;
    case 0x101c0cc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0cc6;
    case 0x101c0cd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0cd5;
    case 0x101c0cebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0ceb;
    case 0x101c0d01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0d01;
    case 0x101c0d13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0d13;
    case 0x101c0d1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0d1e;
    case 0x101c0d25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0d25;
    case 0x101c0d2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_32c = xi_ld32(pnx_sp0 + (-812)); goto E_101c0d2e;
    case 0x101c0d34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0d34;
    case 0x101c0d3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_32c = xi_ld32(pnx_sp0 + (-812)); goto E_101c0d3f;
    case 0x101c0d4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0d4a;
    case 0x101c0d56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0d56;
    case 0x101c0d5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0d5e;
    case 0x101c0d76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0d76;
    case 0x101c0d7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0d7e;
    case 0x101c0d84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0d84;
    case 0x101c0da3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0da3;
    case 0x101c0daau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0daa;
    case 0x101c0dcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0dcf;
    case 0x101c0de5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct XiFileImpl *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0de5;
    case 0x101c0df8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0df8;
    case 0x101c0dfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0dfc;
    case 0x101c0e00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0e00;
    case 0x101c0e04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0e04;
    case 0x101c0e0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0e0a;
    case 0x101c0e0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0e0d;
    case 0x101c0e1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c0e1c;
    default: break;
    }
E_101c0c10:
    xi_st32(pnx_sp0 + (-816), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-820), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-824), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-828), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-804), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-800), (uint32_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-796));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-832), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x340u);
    t1 = (pol_viewer_api_slot_1438(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101c0c75:
    xi_st32(pnx_sp0 + (-836), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-812), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x344u;
    t4 = (pol_viewer_api_slot_1438(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_101c0c7f:
    if (eax == 0u) goto L_101c0e1c;
E_101c0c8a:
    xi_st32(pnx_sp0 + (-808), (uint32_t)(arg4));
    if ((int32_t)(arg4 & 0x80000007u) >= 0)
    {
        ecx = arg4 & 0x80000007u;
        zf = (arg4 & 0x80000007u) == 0u;
    }
    else
    {
E_101c0c9f:
        ecx = ((arg4 & 0x80000007u) - 1u | 0xfffffff8u) + 1u;
        zf = ((arg4 & 0x80000007u) - 1u | 0xfffffff8u) + 1u == 0u;
    }
E_101c0ca4:
    if (zf)
    {
        loc_328 = arg4;
    }
    else
    {
E_101c0ca6:
        t6 = arg4 - ecx + 8u;
        xi_st32(pnx_sp0 + (-808), (uint32_t)(t6));
        loc_328 = t6;
    }
E_101c0caf:
    xi_st32(pnx_sp0 + (-832), (uint32_t)(loc_328));
    *out_eax = loc_328;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x340u);
    t7 = (pol_viewer_api_slot_144c(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_101c0cb9:
    if ((int32_t)eax < 0) goto L_101c0e1c;
    ebx = eax;
E_101c0cc6:
    if (arg2 == 0u) goto L_101c0e1c;
E_101c0cd5:
    edi = arg2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u >= 0xffu) goto L_101c0e1c;
E_101c0ceb:
    xi_st32(pnx_sp0 + (-832), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-836), (uint32_t)(0x1ffu));
    xi_st32(pnx_sp0 + (-840), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    xi_st32(pnx_sp0 + (-844), (uint32_t)(0x24u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    pnx_esp = pnx_sp0_src - 0x34cu;
    t10 = (sqPlayOnlineGetDirectoryName(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t11 = (*out_ecx);
    eax = t10;
    ecx = t11;
E_101c0d01:
    xi_st32(pnx_sp0 + (-832), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-836), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    pnx_esp = pnx_sp0_src - 0x33cu;
    t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329208u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))), 0u);   /* kernel32.dll!CreateDirectoryA */
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_101c0d13:
    *out_eax = eax;
    t14 = (self->m_threadManager);
    pnx_esp = pnx_sp0_src - 0x33cu;
    t15 = (TextInputFiles_WaitEvent18At8((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_101c0d1e:
    xi_st32(pnx_sp0 + (-832), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-836), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x344u;
    t18 = (pol_viewer_api_slot_1440(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_101c0d25:
    if ((int32_t)eax < 0)
    {
        esi = eax;
        loc_32c = xi_ld32(pnx_sp0 + (-812));
        goto L_101c0d3f;
    }
    esi = eax;
L_101c0d2e: ;
E_101c0d2e:
    xi_st32(pnx_sp0 + (-832), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x340u);
    t21 = (pol_viewer_api_slot_143c(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_101c0d34:
    xi_st32(pnx_sp0 + (-812), (uint32_t)(eax));
    if (eax == 0u) goto L_101c0d2e;
    loc_32c = eax;
L_101c0d3f: ;
E_101c0d3f:
    pnx_esp = pnx_sp0_src - 0x33cu;
    *out_eax = (TextInputFiles_SignalMember8((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_edx);
    edx = t24;
E_101c0d4a:
    if ((int32_t)xi_ld32(pnx_sp0 + (-812)) < 0)
    {
        eax = xi_ld32(pnx_sp0 + (-812));
        goto L_101c0e1c;
    }
    eax = xi_ld32(pnx_sp0 + (-812));
E_101c0d56:
    if ((int32_t)esi < 0) goto L_101c0e1c;
E_101c0d5e:
    xi_st32(pnx_sp0 + (-832), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-836), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-796))));
    xi_st32(pnx_sp0 + (-840), (uint32_t)(0x24u));
    xi_st32(pnx_sp0 + (-844), (uint32_t)(arg1));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-796));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x33cu;
    t25 = fn_101c3e40(0u, 1u, arg1, 0x24u, (uint32_t)(pnx_sp0_src + (uint32_t)(-796)), in_ebp, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_101c0d76:
    if ((int32_t)eax < 0) goto L_101c0e1c;
E_101c0d7e:
    xi_st32(pnx_sp0 + (-832), (uint32_t)(ebx));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x334u;
    t28 = Allocator_Generic(ebx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t28;
E_101c0d84:
    xi_st32(pnx_sp0 + (-836), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-840), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-844), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-848), (uint32_t)(eax));
    t29 = xi_ld32(pnx_sp0 + (-808));
    xi_st32(pnx_sp0 + (-852), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-856), (uint32_t)(arg3));
    *out_eax = arg3;
    *out_ecx = arg2;
    *out_edx = t29;
    pnx_esp = pnx_sp0_src - 0x358u;
    t30 = (pol_viewer_api_slot_1448(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    ecx = t31;
    edx = t32;
    esi = eax;
    eax = t30;
E_101c0da3:
    if ((int32_t)eax < 0)
    {
E_101c0dfc:
        edi = xi_ld32(pnx_sp0 + (-812));
    }
    else
    {
E_101c0daa:
        xi_st32(pnx_sp0 + (-800), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-832), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(ebx));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        pnx_esp = pnx_sp0_src - 0x33cu;
        t33 = (XiFileImpl__convertToOpenMode(arg5, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t34 = (*out_ecx);
        eax = t33;
        ecx = t34;
E_101c0dcf:
        xi_st32(pnx_sp0 + (-528), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-832), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-796))));
        xi_st32(pnx_sp0 + (-836), (uint32_t)(0x1034f7e0u));
        *out_ebx = ebx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-796));
        pnx_esp = pnx_sp0_src - 0x33cu;
        *out_eax = (XiFileImpl_XiFileImpl_debug_printf(0x1034f7e0u, 0u, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t35 = (*out_edx);
        edx = t35;
E_101c0de5:
        xi_st32(pnx_sp0 + (-832), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-804))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-804));
        t36 = (self->m_threadManager);
        pnx_esp = pnx_sp0_src - 0x33cu;
        t37 = pnx_gcall_at(pnx_esp, 0x1019f960u, 0x6u, 0u, (uint32_t)(uintptr_t)(t36), (uint32_t)(uintptr_t)(edx), 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-804))));
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
E_101c0df8:
        edi = eax;
    }
E_101c0e00:
    if (esi != 0u)
    {
E_101c0e04:
        xi_st32(pnx_sp0 + (-832), (uint32_t)(esi));
        pnx_esp = pnx_sp0_src - 0x33cu;
        *out_eax = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_101c0e0a: ;
    }
E_101c0e0d:
    *out_ebx = xi_ld32(pnx_sp0 + (-816));
    *out_esi = xi_ld32(pnx_sp0 + (-824));
    *out_edi = xi_ld32(pnx_sp0 + (-828));
    *out_ebp = xi_ld32(pnx_sp0 + (-820));
    return edi;
L_101c0e1c: ;
E_101c0e1c:
    *out_ebx = xi_ld32(pnx_sp0 + (-816));
    *out_esi = xi_ld32(pnx_sp0 + (-824));
    *out_edi = xi_ld32(pnx_sp0 + (-828));
    *out_ebp = xi_ld32(pnx_sp0 + (-820));
    return 0xffffffffu;
    return eax;
}
