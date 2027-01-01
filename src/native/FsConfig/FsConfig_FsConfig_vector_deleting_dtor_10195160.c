/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10195160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_FsConfig_vector_deleting_dtor_10195160.h"
#include "operator_delete_10311bf0.h"

uint32_t FsConfig_FsConfig_vector_deleting_dtor(uint32_t pnx_entry, struct FsConfig *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1019516bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct FsConfig *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019516b;
    case 0x1019517eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(struct FsConfig *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019517e;
    case 0x10195182u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(struct FsConfig *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10195182;
    case 0x10195192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(struct FsConfig *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10195192;
    case 0x1019519fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(struct FsConfig *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1019519f;
    case 0x101951a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(struct FsConfig *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101951a2;
    case 0x101951a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(struct FsConfig *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101951a3;
    case 0x101951aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(struct FsConfig *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101951aa;
    case 0x101951b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_ebp = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(struct FsConfig *, machine_ebp - 0xfffffffcu); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101951b3;
    case 0x101951d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct FsConfig *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101951d4;
    case 0x101951dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct FsConfig *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101951db;
    case 0x101951e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct FsConfig *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101951e4;
    default: break;
    }

    if ((arg1 & 2u) == 0u) goto L_101951ba;
    E_1019516b: ;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) - 1u) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) - 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) * 5u;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) * 0xbu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) - 1u;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) * 0xbu;
        esi = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 4u)) * 0x2cu;
    E_1019517e: ;
        ebx = eax + 1u;
L_10195182: ;
    E_10195182: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi - 8u));
        xi_st32(XI_PTR(unsigned char *, esi - 0x2cu), (uint32_t)(0x10336a04u));
        if (t1 == 0u)
        {
            ecx = t1;
            esi = esi - 0x2cu;
        }
        else
        {
            ecx = t1;
            esi = esi - 0x2cu;
    E_10195192: ;
            *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
            *out_edx = edx;
            t2 = xi_ld32(XI_PTR(unsigned char *, ecx));
            t3 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t2)), 0x12u, 0u, ecx, 0u, 1u, 1u);
            t4 = (*out_ecx);
            t5 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi + 0x24u), (uint32_t)(0u));
            eax = t3;
            ecx = t4;
            edx = t5;
        }
    E_1019519f: ;
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            goto L_10195182;
        }
    E_101951a2: ;
    }
    E_101951a3: ;
    if (arg1 & 1u)
    {
    E_101951aa: ;
        operator_delete((uint32_t)(uintptr_t)(self) - 4u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
        t6 = (*out_edx);
        edx = t6;
    }
    E_101951b3: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self) - 4u;
L_101951ba: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10336a04u));
    if (t7 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        ecx = t7;
        edx = in_edx;
    }
    else
    {
        ecx = t7;
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t9 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t8)), 0x12u, 0u, ecx, 0u, 1u, 1u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(0u));
        eax = t9;
        ecx = t10;
        edx = t11;
    }
    E_101951d4: ;
    if (arg1 & 1u)
    {
    E_101951db: ;
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx);
        t12 = (*out_edx);
        edx = t12;
    }
    E_101951e4: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
