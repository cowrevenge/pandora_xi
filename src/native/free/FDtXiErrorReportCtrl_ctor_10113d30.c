/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10113d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiErrorReportCtrl_ctor_10113d30.h"
#include "FDtXi_fn_10114620_10114620.h"
#include "TextInputFiles_FileMngQueuePath3F4Kind3_101c4900.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind1_101c47b0.h"
#include "XiFileManager_getSysFileSize_101c4b40.h"
#include "XiFileManager_sysFileExists_101c4c70.h"
#include "fn_10312031_10312031.h"

uint32_t FDtXiErrorReportCtrl_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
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
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10113d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10113d41;
    case 0x10113d51u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10113d51;
    case 0x10113e10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_10113e10;
    case 0x10113e2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10113e2e;
    case 0x10113e56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_10113e56;
    case 0x10113e6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_10113e6d;
    case 0x10113e86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_10113e86;
    case 0x10113e92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_10113e92;
    case 0x10113ea7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10113ea7;
    case 0x10113ea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_10113ea9;
    case 0x10113eb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10113eb7;
    case 0x10113f26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10113f26;
    case 0x10113f58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_10113f58;
    case 0x10113f75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_10113f75;
    case 0x10113f9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_10113f9b;
    case 0x10113faeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_10113fae;
    case 0x10113fb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_10113fb6;
    case 0x10113fbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10113fba;
    case 0x10113fdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_10113fdf;
    case 0x10113fe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_10113fe5;
    case 0x10113fedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_10113fed;
    case 0x10113ff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_10113ff1;
    case 0x10114005u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_10114005;
    case 0x1011400bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1011400b;
    case 0x10114019u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_10114019;
    case 0x1011401du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1011401d;
    case 0x10114032u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10114032;
    case 0x10114060u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10114060;
    default: break;
    }

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    eax = (uint32_t)(uintptr_t)(self) + 8u;
    ecx = 0x10u;
L_10113d41: ;
    E_10113d41: ;
    xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx - 1u;
        goto L_10113d41;
    }
    E_10113d51: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x278u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x27cu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x27eu), (uint16_t)(0u));
    edi = (uint32_t)(uintptr_t)(self) + 0x280u;
    eax = 0u;
    ecx = 0x38u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x360u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x364u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x366u), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)(self) + 0x368u;
    ecx = 0x38u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_edx = 0u;
    t1 = pnx_gcall_at((pnx_sp0_src - 0x20u), (XI_GLOBAL(uint32_t, 0x103291d4u)), 0x10u, 0u, 0u, 0u, 3u, 0u, 0u, 0u);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(t1));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10au), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x230u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x232u), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x450u), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44au), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x448u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x278u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x27cu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x27eu), (uint16_t)(0u));
    edi = (uint32_t)(uintptr_t)(self) + 0x280u;
    eax = 0u;
    ecx = 0x38u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x360u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x364u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x366u), (uint16_t)(0u));
    edi = (uint32_t)(uintptr_t)(self) + 0x368u;
    ecx = 0x38u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((XI_GLOBAL(uint32_t, 0x104e1b6cu)) == 0u)
    {
        edx = t2;
    E_10113e10: ;
        XI_GLOBAL(uint32_t, 0x104e1b6cu) = (uint32_t)((uint32_t)(uintptr_t)(self));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x230u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x232u), (uint16_t)(0u));
        loc_10 = 0u;
L_10113e2e: ;
    E_10113e2e: ;
        t3 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x232u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1036c084u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x238u));
        *out_ebx = (uint32_t)(uintptr_t)(self) + 0x278u;
        *out_eax = t3;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(t3)); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); t4 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x238u, 0x1036c084u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x238u));
        *out_edx = t5;
        t6 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        { xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x238u)); *out_ecx = t6; XiFileManager_sysFileExists((*out_eax), (pnx_sp0_src - 0x28u), out_ecx, out_edx); t7 = 0u; }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if ((uint8_t)t7 == 0u)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            goto L_10113ea9;
        }
        eax = t7;
        edx = t9;
    E_10113e56: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x238u));
        *out_eax = eax;
        *out_edx = edx;
        t10 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        { xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x238u)); *out_ecx = t10; XiFileManager_getSysFileSize((*out_eax), (pnx_sp0_src - 0x28u), out_ecx, out_edx); t11 = 0u; }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if (t11 < 8u)
        {
            eax = t11;
            ecx = t12;
            edx = t13;
            goto L_10113ea9;
        }
        eax = t11;
        edx = t13;
    E_10113e6d: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x238u));
        *out_eax = eax;
        *out_edx = edx;
        t14 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(8u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(0u)); *out_ecx = t14; TextInputFiles_FileMngSubmitPath3F4Kind1((*out_eax), (pnx_sp0_src - 0x34u), (uint32_t)(uintptr_t)(self) + 0x238u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), out_ecx, out_edx); t15 = 0u; }
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if (t15 < 8u)
        {
            eax = t15;
            ecx = t16;
            edx = t17;
            goto L_10113ea9;
        }
        edx = t17;
    E_10113e86: ;
        if (xi_ld32(pnx_sp0 + (-8)) < xi_ld32(pnx_sp0 + (-16)))
        {
            eax = xi_ld32(pnx_sp0 + (-8));
            ecx = xi_ld32(pnx_sp0 + (-16));
            goto L_10113ea9;
        }
        eax = xi_ld32(pnx_sp0 + (-8));
        ecx = xi_ld32(pnx_sp0 + (-16));
    E_10113e92: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x232u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x232u)) + 1u)));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x232u)) < 8u)
        {
            loc_10 = eax;
            goto L_10113e2e;
        }
    E_10113ea7: ;
L_10113eb7: ;
    E_10113eb7: ;
        t19 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x230u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x232u), (uint16_t)((uint16_t)t19));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint16_t)t19));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1036c084u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x238u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x234u), (uint32_t)(0u));
        *out_ebx = (uint32_t)(uintptr_t)(self) + 0x278u;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)((uint16_t)t19)); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x238u, 0x1036c084u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t20 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x110u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x238u));
        *out_edx = t20;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(0u)); *out_ecx = (XI_GLOBAL(uint32_t, 0x10662dccu)); TextInputFiles_FileMngQueuePath3F4Kind3((*out_eax), (pnx_sp0_src - 0x34u), (uint32_t)(uintptr_t)(self) + 0x238u, (uint32_t)(uintptr_t)(self) + 0x110u, out_ecx, out_edx); }
        t21 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x448u), (uint16_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x278u), (uint32_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x27cu), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x27eu), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        edi = (uint32_t)(uintptr_t)(self) + 0x280u;
        eax = 0u;
        ecx = 0x38u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44au), (uint16_t)(0u));
        edx = t21;
        loc_c = 0u;
        loc_10 = 0u;
L_10113f26: ;
    E_10113f26: ;
        t22 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44au));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t22));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1036c078u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x450u));
        *out_ebx = (uint32_t)(uintptr_t)(self) + 0x278u;
        *out_eax = eax;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(t22)); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); t23 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x450u, 0x1036c078u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t24 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x450u));
        *out_edx = t24;
        t25 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        { xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x450u)); *out_ecx = t25; XiFileManager_sysFileExists((*out_eax), (pnx_sp0_src - 0x28u), out_ecx, out_edx); t26 = 0u; }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        if ((uint8_t)t26 == 0u)
        {
            eax = t26;
            ecx = t27;
            edx = t28;
            goto L_10114005;
        }
        edx = t28;
    E_10113f58: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x450u));
        *out_eax = (uint32_t)(uintptr_t)(self) + 0x450u;
        *out_edx = edx;
        t29 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        { xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x450u)); *out_ecx = t29; XiFileManager_getSysFileSize((*out_eax), (pnx_sp0_src - 0x28u), out_ecx, out_edx); t30 = 0u; }
        t31 = (*out_ecx);
        t32 = (*out_edx);
        if (t30 < 0xe8u)
        {
            eax = t30;
            ecx = t31;
            edx = t32;
            goto L_10114005;
        }
        edx = t32;
    E_10113f75: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0xe8u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x360u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x450u));
        *out_eax = (uint32_t)(uintptr_t)(self) + 0x450u;
        *out_edx = edx;
        t33 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(0xe8u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(0u)); *out_ecx = t33; TextInputFiles_FileMngSubmitPath3F4Kind1((*out_eax), (pnx_sp0_src - 0x34u), (uint32_t)(uintptr_t)(self) + 0x450u, (uint32_t)(uintptr_t)(self) + 0x360u, out_ecx, out_edx); t34 = 0u; }
        t35 = (*out_ecx);
        t36 = (*out_edx);
        if (t34 < 0xe8u)
        {
            eax = t34;
            ecx = t35;
            edx = t36;
            goto L_10114005;
        }
        eax = t34;
        edx = t36;
    E_10113f9b: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0xe8u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x360u));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        t37 = FDtXi_fn_10114620((uint32_t)(uintptr_t)(self) + 0x360u, 0xe8u);
        t38 = (*out_ecx);
        t39 = (*out_edx);
        if ((uint16_t)t37 != 0xffffu)
        {
            eax = t37;
            ecx = t38;
            edx = t39;
            goto L_10114005;
        }
        edx = t39;
    E_10113fae: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x360u)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x278u)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x360u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x278u));
    E_10113fdf: ;
            if (xi_ld32(pnx_sp0 + (-12)) != 0u)
            {
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
            else
            {
    E_10113fe5: ;
                if (xi_ld32(pnx_sp0 + (-16)) == 0u)
                {
                    ecx = xi_ld32(pnx_sp0 + (-16));
                    goto L_10113ff1;
                }
                ecx = xi_ld32(pnx_sp0 + (-16));
    E_10113fed: ;
                if (eax >= ecx)
                {
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    goto L_1011401d;
                }
L_10113ff1: ;
    E_10113ff1: ;
                xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
                t41 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44au));
                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x448u), (uint16_t)((uint16_t)t41));
                edx = (edx & 0xffff0000u) | t41;
                loc_10 = eax;
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x360u));
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x278u));
    E_10113fb6: ;
            if ((uint32_t)(uintptr_t)(self) + 0x278u == (uint32_t)(uintptr_t)(self) + 0x360u)
            {
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
            else
            {
    E_10113fba: ;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x278u), (uint32_t)(eax));
                t40 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x364u));
                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x27cu), (uint16_t)((uint16_t)t40));
                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x27eu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x366u))));
                esi = (uint32_t)(uintptr_t)(self) + 0x368u;
                edi = (uint32_t)(uintptr_t)(self) + 0x280u;
                ecx = 0x38u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                edx = eax;
                eax = (eax & 0xffff0000u) | t40;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
        }
L_1011401d: ;
    E_1011401d: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44au), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44au)) + 1u)));
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44au)) < 8u) goto L_10113f26;
    E_10114032: ;
        t44 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x448u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44cu), (uint32_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44au), (uint16_t)((uint16_t)t44));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint16_t)t44));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1036c078u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x450u));
        *out_ebx = (uint32_t)(uintptr_t)(self) + 0x278u;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)((uint16_t)t44)); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x450u, 0x1036c078u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    }
    E_10114060: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return (uint32_t)(uintptr_t)(self);
L_10113ea9: ;
    E_10113ea9: ;
    t18 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x232u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x230u), (uint16_t)((uint16_t)t18));
    edx = (edx & 0xffff0000u) | t18;
    goto L_10113eb7;
L_10114005: ;
    E_10114005: ;
    if (xi_ld32(pnx_sp0 + (-12)) == 0u)
    {
    E_1011400b: ;
        t42 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44au));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x448u), (uint16_t)((uint16_t)t42));
        eax = (eax & 0xffff0000u) | t42;
    }
    E_10114019: ;
    t43 = xi_ld32(pnx_sp0 + (-12)) + 1u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t43));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_c = t43;
    goto L_1011401d;
    return 0u;
}
