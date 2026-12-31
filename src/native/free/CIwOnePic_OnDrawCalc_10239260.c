/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10239260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOnePic_OnDrawCalc_10239260.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "LobbyScreen_LoadResourceOnce_10245540.h"
#include "LobbyScreen_ReleaseResource_10245500.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmResource_fn_10071050_10071050.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "YmSoundElem_SetEffectVolume_10036020.h"
#include "YmSoundElem_SetZoneVolume_10035f80.h"

uint32_t CIwOnePic_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1023926cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023926c;
    case 0x10239276u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10239276;
    case 0x10239282u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10239282;
    case 0x10239287u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10239287;
    case 0x1023928au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023928a;
    case 0x1023928cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023928c;
    case 0x1023929du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023929d;
    case 0x102392a0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102392a0;
    case 0x102392abu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102392ab;
    case 0x102392bau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102392ba;
    case 0x102392c1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102392c1;
    case 0x102392ccu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102392cc;
    case 0x102392d8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102392d8;
    case 0x102392e2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102392e2;
    case 0x102392f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102392f6;
    case 0x1023931fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023931f;
    case 0x10239329u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10239329;
    case 0x1023933bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_1023933b;
    case 0x1023934du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023934d;
    case 0x10239357u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10239357;
    case 0x10239363u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10239363;
    case 0x1023936du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023936d;
    case 0x10239376u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10239376;
    case 0x10239385u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10239385;
    case 0x1023938cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023938c;
    case 0x102393b8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102393b8;
    case 0x102393c3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102393c3;
    case 0x102393cdu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102393cd;
    case 0x102393fau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102393fa;
    case 0x1023941fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023941f;
    case 0x1023942bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023942b;
    case 0x10239435u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10239435;
    case 0x1023943cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1023943c;
    default: break;
    }
E_10239260:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld32(self + (24)) != 0u)
    {
        eax = xi_ld32(self + (24));
E_10239282:
        if ((int32_t)eax >= 10)
        {
            zf = eax == 0xau;
            goto L_1023928a;
        }
E_10239287:
        eax = eax + 1u;
L_1023929d: ;
E_1023929d:
        xi_st32(self + (24), (uint32_t)(eax));
    }
    else
    {
E_1023926c:
        if (xi_ld32(self + (28)) != xi_ld32(self + (32)))
        {
            eax = xi_ld32(self + (28));
E_10239276:
            xi_st32(self + (32), (uint32_t)(eax));
            xi_st32(self + (24), (uint32_t)(1u));
        }
    }
L_102392a0: ;
E_102392a0:
    if (xi_ld32(self + (44)) != 0u)
    {
        eax = xi_ld32(self + (44));
        goto L_1023936d;
    }
E_102392ab:
    if (xi_ld32(self + (24)) - 0xbu > 4u)
    {
        eax = xi_ld32(self + (24)) - 0xbu;
        edx = in_edx;
        goto L_1023943c;
    }
    eax = xi_ld32(self + (24)) - 0xbu;
    ecx = xi_ld32(self + (24));
E_102392ba:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10239444u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102392c1u: goto L_102392c1;
    case 0x102392d8u: goto L_102392d8;
    case 0x10239329u: goto L_10239329;
    case 0x1023934du: goto L_1023934d;
    case 0x10239435u: goto L_10239435;
    default: XI_TRAP(0x102392bau, "switch");
    }
    return 0;
L_1023928a: ;
E_1023928a:
    if (!zf) goto L_102392a0;
E_1023928c:
    eax = ((-(xi_ld32(self + (28)) != xi_ld32(self + (32))) & 0xffffff00u) | (-(xi_ld32(self + (28)) != xi_ld32(self + (32))) & 0xf5u)) + 0xbu;
    goto L_1023929d;
L_102392c1: ;
E_102392c1:
    if (xi_ld32(self + (36)) == 0u)
    {
        eax = xi_ld32(self + (36));
        goto L_10239363;
    }
    eax = xi_ld32(self + (36));
E_102392cc:
    xi_st32(self + (36), (uint32_t)(eax - 8u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)(eax - 8u);
L_102392d8: ;
E_102392d8:
    if (xi_ld32(self + (52)) == 0u)
    {
        eax = xi_ld32(self + (52));
    }
    else
    {
        eax = xi_ld32(self + (52));
E_102392e2:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t7 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_edx);
        t9 = YmResource_fn_10071050(eax, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(self + (52), (uint32_t)(0u));
        eax = t9;
    }
E_102392f6:
    t10 = xi_ld32(self + (32)) + 0x9acfu;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    pnx_esp = pnx_sp0_src - 0xcu;
    t11 = YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t10, in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    t13 = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
    xi_st32(self + (48), (uint32_t)(t13));
    *out_edx = t12;
    *out_eax = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, t13) + (0)), t13, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_edx);
    eax = xi_ld32(self + (24));
    edx = t14;
L_1023931f: ;
E_1023931f:
    xi_st32(self + (24), (uint32_t)(eax + 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)(eax + 1u);
L_10239329: ;
E_10239329:
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t2 = (uint32_t)(uintptr_t)(YmResource_fn_10071060((struct YmResource *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1023943c;
    }
    edx = t3;
E_1023933b:
    t4 = xi_ld32(self + (48));
    xi_st32(self + (52), (uint32_t)(t4));
    t5 = xi_ld32(self + (24)) + 1u;
    t6 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(self + (24), (uint32_t)(t5));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = t6;
    *out_edx = edx;
    return t5;
L_1023934d: ;
E_1023934d:
    if (xi_ld32(self + (36)) == 0x80u)
    {
        eax = xi_ld32(self + (36));
        goto L_10239363;
    }
    eax = xi_ld32(self + (36));
E_10239357:
    xi_st32(self + (36), (uint32_t)(eax + 8u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)(eax + 8u);
L_10239363: ;
E_10239363:
    xi_st32(self + (24), (uint32_t)(ecx + 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1023936d: ;
E_1023936d:
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_1023943c;
    }
E_10239376:
    if (xi_ld32(self + (24)) - 0xbu > 7u)
    {
        eax = xi_ld32(self + (24));
        edx = in_edx;
        goto L_1023943c;
    }
    eax = xi_ld32(self + (24));
    ecx = xi_ld32(self + (24)) - 0xbu;
E_10239385:
    t15 = xi_ld32(XI_PTR(unsigned char *, 0x10239458u + ecx * 4u));
    switch (t15 - XI_RD)
    {
    case 0x1023931fu: edx = in_edx; goto L_1023931f;
    case 0x1023938cu: goto L_1023938c;
    case 0x102393b8u: goto L_102393b8;
    case 0x102393cdu: goto L_102393cd;
    case 0x102393fau: goto L_102393fa;
    case 0x1023941fu: goto L_1023941f;
    case 0x10239435u: goto L_10239435;
    default: XI_TRAP(0x10239385u, "switch");
    }
    return 0;
L_1023938c: ;
E_1023938c:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x746f6666u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x81a9u));
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = YmScheduler_LoadAndExecute(0u, 0u, 0x81a9u, 0x746f6666u, 0u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_edx);
    t30 = xi_ld32(self + (24));
    xi_st32(self + (36), (uint32_t)(0x1fu));
    xi_st32(self + (24), (uint32_t)(t30 + 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t29;
    return (uint32_t)(t30 + 1u);
L_102393b8: ;
E_102393b8:
    if (xi_ld32(self + (36)) == 0u)
    {
        edx = in_edx;
        goto L_1023931f;
    }
    ecx = xi_ld32(self + (36));
E_102393c3:
    xi_st32(self + (36), (uint32_t)(ecx - 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_102393cd: ;
E_102393cd:
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t18 = (LobbyScreen_ReleaseResource(0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_edx);
    t20 = xi_ld32(self + (32)) + 1u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t20));
    *out_ecx = t20;
    *out_edx = t19;
    t21 = (LobbyScreen_LoadResourceOnce(t20, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    *out_ecx = t22;
    pnx_esp = pnx_sp0_src - 0x10u;
    t24 = YmSoundElem_SetZoneVolume(0u, t23, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = (YmSoundElem_SetEffectVolume(0u, t26, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t27 = (*out_edx);
    t28 = xi_ld32(self + (24)) + 1u;
    xi_st32(self + (24), (uint32_t)(t28));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t27;
    return t28;
L_102393fa: ;
E_102393fa:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x6e696666u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x81a9u));
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = YmScheduler_LoadAndExecute(0u, 0u, 0x81a9u, 0x6e696666u, 0u, 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    t17 = xi_ld32(self + (24)) + 1u;
    xi_st32(self + (24), (uint32_t)(t17));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t16;
    return t17;
L_1023941f: ;
E_1023941f:
    if (xi_ld32(self + (36)) == 0x1fu)
    {
        edx = in_edx;
        goto L_1023931f;
    }
    ecx = xi_ld32(self + (36));
E_1023942b:
    xi_st32(self + (36), (uint32_t)(ecx + 1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10239435: ;
E_10239435:
    xi_st32(self + (24), (uint32_t)(0u));
    edx = in_edx;
L_1023943c: ;
E_1023943c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
