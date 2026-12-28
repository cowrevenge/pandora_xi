/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_StopAndFreeBuffers_1024d7b0.h"
#include "StAvatar_ResolveItemsAndStart_1024d870.h"
#include "XiFileManager_XiFileManager_forward_to_XiFileImpl_forward_to_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent_101c4ac0.h"
#include "XiFileManager_cancelAll_101c4c20.h"

uint32_t StAvatar_StopAndFreeBuffers(uint32_t pnx_entry, uint32_t arg1, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax = in_eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_c;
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
    ;
    switch (pnx_entry)
    {
    case 0x1024d7bfu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d7bf;
    case 0x1024d7cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d7cb;
    case 0x1024d7d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d7d6;
    case 0x1024d7dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d7da;
    case 0x1024d7e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d7e0;
    case 0x1024d7e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d7e6;
    case 0x1024d7edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d7ed;
    case 0x1024d7f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d7f8;
    case 0x1024d7fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d7fc;
    case 0x1024d810u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d810;
    case 0x1024d81cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d81c;
    case 0x1024d828u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d828;
    case 0x1024d836u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d836;
    case 0x1024d83cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d83c;
    case 0x1024d845u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d845;
    case 0x1024d851u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d851;
    case 0x1024d85au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d85a;
    case 0x1024d860u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d860;
    case 0x1024d869u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d869;
    case 0x1024d86au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1024d86a;
    default: break;
    }
E_1024d7b0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 1u)
    {
E_1024d7bf:
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = (XiFileManager_cancelAll(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
E_1024d7cb:
        *out_eax = eax;
        *out_edx = edx;
        t3 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t4 = (XiFileManager_XiFileManager_forward_to_XiFileImpl_forward_to_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
E_1024d7d6:
        if ((uint8_t)eax != 0u)
        {
E_1024d7da:
            edi = (XI_GLOBAL(uint32_t, 0x103290f8u));
L_1024d7e0: ;
E_1024d7e0:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t7 = (StAvatar_ResolveItemsAndStart(0u, XI_CAST(unsigned char *, ecx), arg1, in_cf, in_df, (*out_eax), in_ebp, ebx, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebx, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
E_1024d7e6:
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 2u);
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
E_1024d7ed:
            *out_eax = eax;
            *out_edx = edx;
            t12 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t13 = (XiFileManager_XiFileManager_forward_to_XiFileImpl_forward_to_FsFileThreadManager_forward_to_FsFileQueue_hasFileEvent(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            eax = t13;
            ecx = t14;
            edx = t15;
E_1024d7f8:
            if ((uint8_t)eax != 0u) goto L_1024d7e0;
        }
E_1024d7fc:
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
        *out_eax = arg1 + 0x240u;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t16 = pnx_gcall_at(pnx_esp, 0x10253180u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1 + 0x240u), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi));
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
E_1024d810:
        *out_eax = eax;
        *out_ecx = arg1 + 0xa8u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t18 = pnx_gcall_at(pnx_esp, 0x10252a60u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1 + 0xa8u), (uint32_t)(uintptr_t)(arg1 + 0x240u), (uint32_t)(uintptr_t)(in_ebx));
        t19 = (*out_ecx);
        eax = t18;
        ecx = t19;
E_1024d81c:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = arg1 + 0xccu;
        pnx_esp = pnx_sp0_src - 0xcu;
        t20 = pnx_gcall_at(pnx_esp, 0x10252a60u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1 + 0xccu), (uint32_t)(uintptr_t)(arg1 + 0xa8u), (uint32_t)(uintptr_t)(arg1 + 0x240u));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
E_1024d828:
        ebx = 4u;
        edi = arg1 + 0xf0u;
L_1024d836: ;
E_1024d836:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t23 = pnx_gcall_at(pnx_esp, 0x102511a0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
E_1024d83c:
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            edi = edi + 0x1cu;
            goto L_1024d836;
        }
E_1024d845:
        esi = arg1 + 0x1d0u;
        edi = 4u;
L_1024d851: ;
E_1024d851:
        *out_eax = esi - 0x70u;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x0u;
        t26 = pnx_gcall_at(pnx_esp, 0x102511a0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi - 0x70u), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
        loc_c = esi - 0x70u;
E_1024d85a:
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        pnx_gcall_at(pnx_esp, 0x102511a0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(loc_c), (uint32_t)(uintptr_t)(in_edi));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        ecx = t29;
        edx = t30;
E_1024d860:
        if (edi != 1u)
        {
            esi = esi + 0x1cu;
            edi = edi - 1u;
            goto L_1024d851;
        }
E_1024d869: ;
    }
E_1024d86a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return eax;
}
