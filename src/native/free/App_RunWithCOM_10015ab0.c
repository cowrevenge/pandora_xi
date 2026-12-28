/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_RunWithCOM_10015ab0.h"
#include "Allocator_Generic_10311bfb.h"
#include "App_DestroyGlobalObjects_10016320.h"
#include "App_RunMainLoopThenSetPtr_10016300.h"
#include "YmMcb_SysInit_10029220.h"
#include "free_control87_10311cba_10311cba.h"
#include "pool_sizing_10029290.h"

uint32_t App_RunWithCOM(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t ecx;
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
    ;
    switch (pnx_entry)
    {
    case 0x10015ab6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015ab6;
    case 0x10015abau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015aba;
    case 0x10015ac9u: eax = (*out_eax); edx = (*out_edx); goto E_10015ac9;
    case 0x10015aceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015ace;
    case 0x10015ad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015ad5;
    case 0x10015addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015add;
    case 0x10015aecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015aec;
    case 0x10015b00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b00;
    case 0x10015b08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b08;
    case 0x10015b0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b0c;
    case 0x10015b14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b14;
    case 0x10015b1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b1b;
    case 0x10015b22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b22;
    case 0x10015b29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b29;
    case 0x10015b32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b32;
    case 0x10015b39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b39;
    case 0x10015b3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b3e;
    case 0x10015b42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b42;
    case 0x10015b47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b47;
    case 0x10015b4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b4c;
    case 0x10015b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b56;
    case 0x10015b5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b5c;
    case 0x10015b66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b66;
    case 0x10015b6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b6c;
    case 0x10015b71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10015b71;
    default: break;
    }
E_10015ab0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291a4u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetCurrentProcess */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10015ab6:
    if (eax != 0u)
    {
E_10015aba:
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x10456aacu)) <= 0)
        {
            ecx = 0x20u;
            edx = (XI_GLOBAL(uint32_t, 0x10456aacu));
        }
        else
        {
            edx = (XI_GLOBAL(uint32_t, 0x10456aacu));
E_10015ac9:
            if ((int32_t)edx >= 3)
            {
                ecx = 0x20u;
            }
            else
            {
E_10015ace:
                ecx = xi_ld32(XI_PTR(unsigned char *, 0x10350550u + edx * 4u));
            }
        }
E_10015ad5:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291a0u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx));   /* kernel32.dll!SetPriorityClass */
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_10015add:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t7 = free_control87_10311cba(XI_CAST(unsigned char *, ecx), 0x8001fu, 0x8001fu, in_esi, pnx_fcw, (pnx_esp - 0xcu), 0x8001fu, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_fcw);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10015aec:
E_10015b00:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294b8u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* ole32.dll!CoInitialize */
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_10015b08:
    if ((int32_t)eax >= 0) goto L_10015b14;
E_10015b0c:
    return 1u;
L_10015b14: ;
E_10015b14:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t13 = Allocator_Generic(0x10u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_10015b1b:
    if (eax == 0u)
    {
E_10015b71:
        XI_GLOBAL(uint32_t, 0x104570b0u) = (uint32_t)(0u);
;
    }
    else
    {
E_10015b22:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t16 = (YmMcb_SysInit(XI_CAST(uint32_t *, eax)), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
E_10015b29:
        XI_GLOBAL(uint32_t, 0x104570b0u) = (uint32_t)(eax);
;
        if (eax != 0u)
        {
E_10015b32:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t19 = pool_sizing(0u, XI_CAST(unsigned char *, eax), in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t20 = (*out_ecx);
            t21 = (*out_edx);
            eax = t19;
            ecx = t20;
            edx = t21;
E_10015b39:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t22 = pnx_gcall_at(pnx_esp, 0x100161b0u, 0x0u, 0u, 0u, 0u, 0u);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            eax = t22;
            ecx = t23;
            edx = t24;
E_10015b3e:
            if ((uint8_t)eax != 0u)
            {
E_10015b42:
                *out_eax = eax;
                *out_ecx = ecx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t25 = (App_RunMainLoopThenSetPtr((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t26 = (*out_ecx);
                t27 = (*out_edx);
                eax = t25;
                ecx = t26;
                edx = t27;
            }
        }
    }
E_10015b47:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t28 = (App_DestroyGlobalObjects((*out_eax), 0u, 0u, 0u, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_10015b4c:
    if ((XI_GLOBAL(uint32_t, 0x104570b0u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104570b0u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104570b0u));
E_10015b56:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t30 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t31 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t32 = (*out_ecx);
        t33 = (*out_edx);
        eax = t31;
        ecx = t32;
        edx = t33;
E_10015b5c:
        XI_GLOBAL(uint32_t, 0x104570b0u) = (uint32_t)(0u);
;
    }
E_10015b66:
    pnx_esp = pnx_sp0_src - 0x0u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294b4u)), 0x10u, 0u, 0u, 0u, 0u);   /* ole32.dll!CoUninitialize */
E_10015b6c:
    return 0u;
    return eax;
}
