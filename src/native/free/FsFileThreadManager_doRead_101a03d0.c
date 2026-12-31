/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a03d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_doRead_101a03d0.h"
#include "File_FindByKind_101be470.h"
#include "File_WriteChunked_101be590.h"
#include "XiFileBase_close_101be500.h"
#include "XiFileBase_getFileSize_101be510.h"
#include "XiFileBase_seek_101be540.h"

uint32_t FsFileThreadManager_doRead(uint32_t pnx_entry, unsigned char *self, uint32_t arg67, uint32_t arg68, uint32_t arg72, uint32_t arg73, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x114, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101a03dbu: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101a03db;
    case 0x101a03e1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101a03e1;
    case 0x101a03f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a03f7;
    case 0x101a03fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a03fb;
    case 0x101a0401u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a0401;
    case 0x101a040cu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a040c;
    case 0x101a041eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a041e;
    case 0x101a0422u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a0422;
    case 0x101a0431u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a0431;
    case 0x101a0437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a0437;
    case 0x101a0446u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a0446;
    case 0x101a0455u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a0455;
    case 0x101a0460u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a0460;
    case 0x101a0469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a0469;
    case 0x101a0481u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a0481;
    case 0x101a0487u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a0487;
    case 0x101a0496u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a0496;
    case 0x101a049cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a049c;
    case 0x101a04abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a04ab;
    case 0x101a04afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a04af;
    case 0x101a04b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a04b5;
    case 0x101a04c0u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a04c0;
    case 0x101a04d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a04d3;
    case 0x101a04d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101a04d6;
    default: break;
    }
E_101a03d0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (arg2 == 1u) goto L_101a03e1;
E_101a03db:
    *out_esi = in_esi;
    return 0xffffffffu;
L_101a03e1: ;
E_101a03e1:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = File_FindByKind(XI_CAST(unsigned char *, 0x1066278cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 0u, 0u, 0u, (*out_edx), esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101a03f7:
    if ((int32_t)eax >= 0) goto L_101a0401;
E_101a03fb:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return 0xffffffffu;
L_101a0401: ;
E_101a0401:
    if ((int32_t)arg67 <= 0)
    {
        eax = arg67;
        goto L_101a0437;
    }
E_101a040c:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg67));
    t3 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    *out_eax = arg67;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = (XiFileBase_seek(t3, arg67, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_101a041e:
    if ((int32_t)eax >= 0) goto L_101a0437;
E_101a0422:
    t6 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t6));
    *out_eax = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t7 = (XiFileBase_close(t6, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_101a0431:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return 0xffffffffu;
L_101a0437: ;
E_101a0437:
    if (arg_0x114 != 0x1400000u)
    {
        ecx = arg_0x114;
    }
    else
    {
E_101a0446:
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t9 = XiFileBase_getFileSize((uint32_t)(pnx_sp0_src + (uint32_t)(12)), edx, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        eax = t9;
E_101a0455:
        if ((int32_t)eax >= (int32_t)arg_0x114)
        {
            ecx = arg_0x114;
        }
        else
        {
E_101a0460:
            arg_0x114 = (uint32_t)(eax);
            ecx = eax;
        }
    }
E_101a0469:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg68));
    t10 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t10));
    *out_eax = t10;
    *out_edx = arg68;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t11 = File_WriteChunked(0x1066278cu, t10, arg68, ecx, 0u, 0u, esi, 0u, 0u, esi, (pnx_esp - 0x10u), ecx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_101a0481:
    if ((int32_t)eax >= 0)
    {
        esi = eax;
        goto L_101a049c;
    }
E_101a0487:
    t13 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t13));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t14 = (XiFileBase_close(t13, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_101a0496:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return 0xffffffffu;
L_101a049c: ;
E_101a049c:
    t16 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t16));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t17 = (XiFileBase_close(t16, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_101a04ab:
    if ((int32_t)eax >= 0) goto L_101a04b5;
E_101a04af:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return 0xffffffffu;
L_101a04b5: ;
E_101a04b5:
    if (arg72 != 0u)
    {
E_101a04c0:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg73));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg68));
        *out_edx = arg68;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg72), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg68), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg73));
        t19 = (*out_edx);
        edx = t19;
E_101a04d3: ;
    }
E_101a04d6:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return esi;
    return eax;
}
