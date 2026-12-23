/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ae1e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EventMess_file_load_100ae1e0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"

void EventMess_file_load(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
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
    case 0x100ae1fbu: in_eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ae1fb;
    case 0x100ae214u: in_eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ae214;
    case 0x100ae21bu: in_eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ae21b;
    case 0x100ae234u: in_eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ae234;
    case 0x100ae23bu: in_eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ae23b;
    case 0x100ae254u: in_eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ae254;
    case 0x100ae268u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ae268;
    case 0x100ae270u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ae270;
    case 0x100ae284u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ae284;
    case 0x100ae2b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ae2b5;
    case 0x100ae2cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ae2ca;
    default: break;
    }
E_100ae1e0:
    XI_GLOBAL(uint8_t, 0x104896e4u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x104886d8u) = (uint16_t)((uint16_t)arg1);
;
    if ((uint16_t)arg1 < 0x7d0u)
    {
E_100ae214:
        if ((uint16_t)arg1 < 0x3e8u)
        {
E_100ae234:
            if ((uint16_t)arg1 < 0x100u)
            {
E_100ae254:
                *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                t7 = Scene_GetTableValue(0x6bu, in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                t8 = (*out_edx);
                eax = t7;
                edx = t8;
                edi = t7 + (uint16_t)arg1;
            }
            else
            {
E_100ae23b:
                *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                t5 = Scene_GetTableValue(0x6eu, in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
                edi = t5 + (uint16_t)arg1 - 0x100u;
            }
        }
        else
        {
E_100ae21b:
            *out_eax = in_eax;
            pnx_esp = pnx_sp0_src - 0x8u;
            t3 = Scene_GetTableValue(0x6cu, in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
            edi = t3 + (uint16_t)arg1 - 0x3e8u;
        }
    }
    else
    {
E_100ae1fb:
        *out_eax = in_eax;
        pnx_esp = pnx_sp0_src - 0x8u;
        t1 = Scene_GetTableValue(0x6du, in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        edi = t1 + (uint16_t)arg1 - 0x7d0u;
    }
E_100ae268:
    if ((XI_GLOBAL(uint32_t, 0x10487e88u)) != edi) goto L_100ae284;
E_100ae270:
    t9 = (XI_GLOBAL(uint32_t, 0x10487e84u));
    XI_GLOBAL(uint32_t, 0x10489908u) = (uint32_t)(t9);
;
    XI_GLOBAL(uint8_t, 0x104896e4u) = (uint8_t)(2u);
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100ae284: ;
E_100ae284:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), edi, eax, edx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    t12 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    XI_GLOBAL(uint32_t, 0x104897f0u) = (uint32_t)(t10);
;
    *out_edx = t11;
    t13 = (TextInputFiles_FileMngQueueFileNumKind2(XI_CAST(unsigned char *, t12), edi, 0u, 0u, 0x104896e4u, 0x100ae2d0u, 0u, 0x100ae2d0u, 0u), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((int32_t)t13 >= 0)
    {
        eax = t13;
    }
    else
    {
        eax = t13;
        ecx = t14;
        edx = t15;
E_100ae2b5:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t16 = (ErrorReport_NoOpVarargsA(), 0u);
        XI_GLOBAL(uint8_t, 0x104896e4u) = (uint8_t)(0xffu);
;
        eax = t16;
    }
E_100ae2ca:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
