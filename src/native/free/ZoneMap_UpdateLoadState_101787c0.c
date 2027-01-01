/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101787c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_UpdateLoadState_101787c0.h"
#include "KO_fn_10178ac0_10178ac0.h"
#include "VCalibrate2_es_anmo_shared_step_a_1017a630.h"
#include "XiActor_fn_100852d0_100852d0.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_request_indoor_change_shared_step_10176dd0.h"
#include "XiZone_wraps_InitArea_10186d30.h"
#include "YmResourceFile_Load_ileFiP14YmResourceFile_10072fd0.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmResource_fn_10071060_10071060.h"
#include "ZoneMap_set_zone_id_10178d90.h"
#include "gcZoneSubMapChangeSet_100fc680.h"
#include "identity_arg_passthrough_10178dd0.h"
#include "send_0x0F2_submapchange_wrapper_10178790.h"

void ZoneMap_UpdateLoadState(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
        goto L_101788ec;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    if (eax == 1u) goto L_101787df;
    eax = eax - 1u;
    if (eax == 1u)
    {
        edx = in_edx;
        goto L_1017881b;
    }
    return;
L_101787df: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) * 0x78u + 0x60u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) * 0x78u + 0x60u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        KO_fn_10178ac0(XI_CAST(struct KO *, (uint32_t)(uintptr_t)(self)), eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(1u));
    *out_edx = t1;
    t2 = ZoneMap_set_zone_id(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t1, (*out_edi), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t2))));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(t4));
    edx = t3;
L_1017881b: ;
    *out_edx = edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    t6 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)(self) + 0x4cu), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u) goto L_101788f3;
    edx = t7;
    edi = (uint32_t)(uintptr_t)(self) + t5 * 0x78u + 0x60u;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) >= 700)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
        goto L_1017884c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) + 0x64u;
    if ((int32_t)eax < 600) goto L_10178852;
L_1017884c: ;
    ecx = eax + 0x144f7u;
L_10178852: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
    { pnx_callee_eax = (*out_eax); t8 = (identity_arg_passthrough(ecx, &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    { pnx_callee_eax = (*out_eax); t9 = YmResourceFile_Load_ileFiP14YmResourceFile(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t8, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t10 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t9)) == 0u)
    {
        edx = t10;
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t9));
        edx = t10;
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
    }
    xi_st32(XI_PTR(unsigned char *, edi + 0x54u), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x54u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x54u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x54u));
        *out_edx = edx;
        t11 = (YmResource_AddRef(ecx, eax, ecx, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
    t14 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    *out_edx = edx;
    t15 = gcZoneSubMapChangeSet(XI_CAST(unsigned char *, (*out_ecx)), 1u, t14, (*out_edx), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
    t16 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x10376ee8u) = (uint8_t)((uint8_t)t15);
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17cu), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    *out_edx = t16;
    XiZone_request_indoor_change_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34330u), 1u); t18 = 0u;
    t19 = (*out_edx);
    t20 = VCalibrate2_es_anmo_shared_step_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    t21 = xi_ld32(XI_PTR(unsigned char *, edi + 0x54u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t21));
    *out_edx = t21;
    XiZone_wraps_InitArea(t21, edi, (*out_eax), reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x30317665u));
    *out_ecx = t22;
    *out_edx = t23;
    { pnx_callee_eax = (*out_eax); t24 = (XiZone_FindSubArea(0x30317665u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(t24));
    XiActor_fn_100852d0(0u, (*out_eax), t26, (*out_esi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx, &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return;
L_101788ec: ;
    send_0x0F2_submapchange_wrapper(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), eax, (pnx_sp0_src - 0x14u), out_ecx, out_edx);
L_101788f3: ;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return;
}
