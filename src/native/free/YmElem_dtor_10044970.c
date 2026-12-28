/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_dtor_10044970.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CMoTask_unlink_from_list_10055250.h"
#include "YmElem_free_block_1006c110.h"
#include "YmElem_release_owned_object_1006c270.h"
#include "YmGenerater_YmGenerater_SubAttachElem_100481d0.h"
#include "YmGenerater_YmGenerater_SubElem_10048140.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"
#include "YmResourceFile_fn_10074180_10074180.h"

void YmElem_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t pf;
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
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x10044994u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10044994;
    case 0x10044998u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10044998;
    case 0x1004499au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1004499a;
    case 0x100449aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100449aa;
    case 0x100449acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100449ac;
    case 0x100449b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100449b2;
    case 0x100449b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100449b6;
    case 0x100449bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100449ba;
    case 0x100449bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100449bc;
    case 0x100449c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100449c6;
    case 0x100449ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100449cc;
    case 0x100449d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100449d0;
    case 0x100449dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100449df;
    case 0x100449eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100449ea;
    case 0x10044a07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10044a07;
    case 0x10044a25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10044a25;
    case 0x10044a2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10044a2a;
    case 0x10044a34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10044a34;
    case 0x10044a3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10044a3c;
    case 0x10044a5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10044a5a;
    case 0x10044a64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10044a64;
    case 0x10044a73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10044a73;
    default: break;
    }
E_10044970:
    xi_st32(self + (0), (uint32_t)(0x1032b018u));
    t1 = (XI_GLOBAL(uint32_t, 0x1047bc6cu)) - 1u;
    XI_GLOBAL(uint32_t, 0x1047bc6cu) = (uint32_t)(t1);
;
    if (xi_ld32(self + (252)) == 0u)
    {
        edx = t1;
E_10044998:
        ebx = 0u;
    }
    else
    {
        eax = xi_ld32(self + (252));
        edx = t1;
E_10044994:
        ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1004499a:
    t2 = xi_ld32(self + (256));
    xi_st32(self + (252), (uint32_t)(0u));
    if (t2 == 0u)
    {
E_100449ac:
        eax = xi_ld32(self + (252));
    }
    else
    {
        eax = t2;
E_100449aa: ;
    }
E_100449b2:
    if (eax == 0u)
    {
E_100449ba:
        ecx = 0u;
    }
    else
    {
E_100449b6:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100449bc:
    xi_st32(self + (256), (uint32_t)(0u));
    if (ecx != 0u)
    {
E_100449c6:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t3 = (uint32_t)(uintptr_t)((YmGenerater_YmGenerater_SubAttachElem(XI_CAST(uint32_t *, ecx), (uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    }
E_100449cc:
    if (ebx != 0u)
    {
E_100449d0:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t6 = (uint32_t)(uintptr_t)((YmGenerater_YmGenerater_SubElem(XI_CAST(uint32_t *, ebx), (uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t7 = (*out_edx);
        *out_edx = t7;
        (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, ebx), edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        ecx = t8;
        edx = t9;
    }
E_100449df:
    if (xi_ld32(self + (356)) == 0u)
    {
        eax = xi_ld32(self + (356));
    }
    else
    {
        eax = xi_ld32(self + (356));
E_100449ea:
        *out_eax = eax;
        *out_edx = edx;
        t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x10u;
        t11 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, t10), edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, t10) + (248), (uint32_t)(0u));
        xi_st32(self + (356), (uint32_t)(0u));
        if ((xi_ld16(XI_PTR(unsigned char *, t10) + (24)) & 0x7fffu) != 0u)
        {
            eax = t11;
            ecx = t12;
            edx = t13;
        }
        else
        {
            edx = t13;
            edi = t10;
            pf = PARITY((uint8_t)xi_ld16(XI_PTR(unsigned char *, t10) + (24)));
            zf = (xi_ld16(XI_PTR(unsigned char *, t10) + (24)) & 0x7fffu) == 0u;
            sf = (int16_t)(xi_ld16(XI_PTR(unsigned char *, t10) + (24)) & 0x7fffu) < 0;
E_10044a07:
            t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
            *out_cf = 0u;
            *out_pf = pf;
            *out_af = 0u;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = 0u;
            *out_eax = t14;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t15 = (YmResourceFile_fn_10073b20(0u, t14, edi, in_esi, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t16 = (*out_edx);
            t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
            *out_edx = t16;
            t18 = (XI_GLOBAL(uint32_t, 0x1047d128u));
            t19 = YmResourceFile_fn_10074180(0u, XI_CAST(struct YmResourceFile *, t18), t17, eax, t18, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t20 = (*out_ecx);
            t21 = (*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
        }
    }
E_10044a25:
    if (ebx != 0u)
    {
E_10044a2a:
        if (xi_ld8(XI_PTR(unsigned char *, ebx) + (26)) >> 2u & 1u)
        {
E_10044a34:
            if ((xi_ld16(XI_PTR(unsigned char *, ebx) + (24)) & 0x7fffu) == 0u)
            {
                pf = PARITY((uint8_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (24)));
                zf = (xi_ld16(XI_PTR(unsigned char *, ebx) + (24)) & 0x7fffu) == 0u;
                sf = (int16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (24)) & 0x7fffu) < 0;
E_10044a3c:
                t22 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
                *out_cf = 0u;
                *out_pf = pf;
                *out_af = 0u;
                *out_zf = zf;
                *out_sf = sf;
                *out_of = 0u;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
                (YmResourceFile_fn_10073b20(0u, t22, edi, in_esi, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t23 = (*out_edx);
                t24 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
                *out_edx = t23;
                t25 = (XI_GLOBAL(uint32_t, 0x1047d128u));
                (YmResourceFile_fn_10074180(0u, XI_CAST(struct YmResourceFile *, t25), t24, eax, t25, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t26 = (*out_ecx);
                t27 = (*out_edx);
                ecx = t26;
                edx = t27;
            }
        }
    }
E_10044a5a:
    if (xi_ld32(self + (264)) == 0u)
    {
        eax = xi_ld32(self + (264));
    }
    else
    {
        eax = xi_ld32(self + (264));
E_10044a64:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t28 = YmElem_free_block(XI_CAST(unsigned char *, (*out_ecx)), eax, (pnx_esp - 0x8u), eax);
        t29 = (*out_edx);
        xi_st32(self + (264), (uint32_t)(0u));
        eax = t28;
        edx = t29;
    }
E_10044a73:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t30 = (uint32_t)(uintptr_t)((YmElem_release_owned_object((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x17fu), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x17fu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax)));
    t31 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032aeb0u));
    *out_edx = t31;
    t32 = (uint32_t)(uintptr_t)((CMoTask_unlink_from_list((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u)), 0u));
    t33 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t33;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t32, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
