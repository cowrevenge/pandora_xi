/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_in_file_mdl_1026e920.h"
#include "Chn_ReleaseRefs_1027dba0.h"
#include "Chn_ReleaseIfSet_1027e0f0.h"
#include "mdlDestroy_102706b0.h"
#include "sqMemFree_10276110.h"
#include "sqmdModelFindDMBHdr_10277ad0.h"

void StAvatar_in_file_mdl(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax = (*out_eax);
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
    case 0x1026e93bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026e93b;
    case 0x1026e945u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026e945;
    case 0x1026e94eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026e94e;
    case 0x1026e969u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026e969;
    case 0x1026e98du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026e98d;
    case 0x1026e99au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026e99a;
    case 0x1026e9acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026e9ac;
    case 0x1026e9b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026e9b9;
    case 0x1026e9c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026e9c2;
    case 0x1026e9d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026e9d2;
    case 0x1026e9e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026e9e6;
    case 0x1026e9efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026e9ef;
    case 0x1026ea14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1026ea14;
    default: break;
    }
E_1026e920:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    Chn_ReleaseIfSet((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, 0x1099aee0u)), (pnx_esp - 0x8u), 0x1099aee0u, (uint32_t *)(uintptr_t)(0x1099aee0u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1099aedcu)) == 0u)
    {
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
E_1026e93b:
        if ((int32_t)((XI_GLOBAL(uint32_t, 0x1099aed8u)) - 1u) >= 0)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1099aed8u)) - 1u;
E_1026e945:
            esi = eax * 0xc0u;
            edi = eax + 1u;
L_1026e94e: ;
E_1026e94e:
            t3 = esi + (XI_GLOBAL(uint32_t, 0x1099aedcu));
            *out_eax = eax;
            *out_ecx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
            *out_edx = t3;
            t4 = (XI_GLOBAL(uint32_t, 0x1099aedcu));
            pnx_esp = pnx_sp0_src - 0x4u;
            t5 = Chn_ReleaseRefs(0u, pnx_esp, t3, &pnx_callee_edx);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if (edi != 1u)
            {
                eax = t5;
                esi = esi - 0xc0u;
                edi = edi - 1u;
                goto L_1026e94e;
            }
            ecx = t6;
            edx = t7;
        }
E_1026e969:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        sqMemFree((XI_GLOBAL(uint32_t, 0x1099aedcu)), 0x103b17c0u, 0x63au, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1099aedcu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1099aed8u) = (uint32_t)(0u);
;
        edx = t8;
    }
E_1026e98d:
    if ((int32_t)((XI_GLOBAL(uint32_t, 0x1099aeccu)) - 1u) < 0)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1099aeccu));
    }
    else
    {
        edi = (XI_GLOBAL(uint32_t, 0x1099aeccu)) - 1u;
E_1026e99a:
        edx = edi * 0x15u;
        esi = edi * 0xacu;
L_1026e9ac: ;
E_1026e9ac:
        if (!(xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x1099aed0u)))) >> 8u & 1u))
        {
            eax = (XI_GLOBAL(uint32_t, 0x1099aed0u));
            ecx = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x1099aed0u))));
E_1026e9c2:
            t9 = eax + esi + 0xa8u;
            *out_eax = t9;
            *out_ecx = ecx;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            t10 = (sqmdModelFindDMBHdr(XI_CAST(unsigned char *, (*out_ecx)), t9, 0u, 0u, edi, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t11 = (*out_ecx);
            t12 = (*out_edx);
            eax = t10;
            ecx = t11;
            edx = t12;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1099aed0u));
            ecx = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x1099aed0u))));
E_1026e9b9:
            xi_st32(XI_PTR(unsigned char *, eax + esi + 0xa8u), (uint32_t)(0u));
        }
E_1026e9d2:
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        (mdlDestroy(edi, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if ((int32_t)(edi - 1u) >= 0)
        {
            edx = t14;
            esi = esi - 0xacu;
            edi = edi - 1u;
            goto L_1026e9ac;
        }
        ecx = t13;
        edx = t14;
    }
E_1026e9e6:
    if ((XI_GLOBAL(uint32_t, 0x1099aed0u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099aed0u));
E_1026e9ef:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        sqMemFree(eax, 0x103b17c0u, 0x653u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        XI_GLOBAL(uint32_t, 0x1099aed0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1099aeccu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1099aec8u) = (uint32_t)(0u);
;
    }
E_1026ea14:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
