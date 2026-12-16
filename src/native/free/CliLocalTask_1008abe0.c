/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008abe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CliLocalTask_1008abe0.h"
#include "CMoTask_CreateMode1_10035d90.h"
#include "CMoTask_CreateMode2_10035d40.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "Camera_PlaceRelativeToActor_10021680.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "CliLocalTask_shared_step_10097bc0.h"
#include "YmCameraManager_GetCameraPos_100215c0.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "YmScheduler_LoadAndKill_10062e80.h"
#include "YmSoundElem_SetZoneVolume_10035f80.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void CliLocalTask(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
double d52;
    double d9;
    uint32_t eax;
    uint32_t ebp;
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
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x1008abfcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008abfc;
    case 0x1008ac0du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ac0d;
    case 0x1008ac1bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ac1b;
    case 0x1008ac22u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ac22;
    case 0x1008ac29u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ac29;
    case 0x1008ac37u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ac37;
    case 0x1008ac3eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ac3e;
    case 0x1008acaeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008acae;
    case 0x1008acbbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008acbb;
    case 0x1008acc7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008acc7;
    case 0x1008accfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008accf;
    case 0x1008ace5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ace5;
    case 0x1008ad24u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ad24;
    case 0x1008ad3cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ad3c;
    case 0x1008ad4eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ad4e;
    case 0x1008ad7eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ad7e;
    case 0x1008ad8du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ad8d;
    case 0x1008ad99u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ad99;
    case 0x1008ada5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ada5;
    case 0x1008add1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008add1;
    case 0x1008adefu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008adef;
    case 0x1008adfbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008adfb;
    case 0x1008ae1au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ae1a;
    case 0x1008ae39u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ae39;
    case 0x1008ae53u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ae53;
    case 0x1008ae5fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008ae5f;
    case 0x1008aea0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1008aea0;
    default: break;
    }
E_1008abe0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = in_ecx;
    t3 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x1047d3f0u)) != 0u)
    {
        ecx = t2;
        edx = t3;
        ebp = xi_ld32(XI_PTR(unsigned char *, t1) + (160));
        edi = t1;
        goto L_1008ac0d;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1047d3f0u));
E_1008abfc:
    XI_GLOBAL(uint32_t, 0x10482f1eu) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104807f3u) = (uint8_t)(0u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1008ac0d: ;
E_1008ac0d:
    if ((uint32_t)(int8_t)(XI_GLOBAL(uint32_t, 0x10482f1eu)) == 1u)
    {
        eax = (uint32_t)(int8_t)(XI_GLOBAL(uint32_t, 0x10482f1eu)) - 1u;
        goto L_1008ae5f;
    }
    eax = (uint32_t)(int8_t)(XI_GLOBAL(uint32_t, 0x10482f1eu)) - 1u;
E_1008ac1b:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1008ae39;
    }
    eax = eax - 1u;
E_1008ac22:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1008ae1a;
    }
    eax = eax - 1u;
E_1008ac29:
    if ((uint32_t)(int8_t)(XI_GLOBAL(uint32_t, 0x104807f3u)) - 1u > 3u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x104807f3u));
        ecx = (uint32_t)(int8_t)(XI_GLOBAL(uint32_t, 0x104807f3u)) - 1u;
        goto L_1008acae;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x104807f3u));
    ecx = (uint32_t)(int8_t)(XI_GLOBAL(uint32_t, 0x104807f3u)) - 1u;
E_1008ac37:
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1008aea8u + ecx * 4u));
    switch (t4 - XI_RD)
    {
    case 0x1008ac3eu: goto L_1008ac3e;
    case 0x1008ad3cu: goto L_1008ad3c;
    case 0x1008add1u: goto L_1008add1;
    case 0x1008adfbu: goto L_1008adfb;
    default: XI_TRAP(0x1008ac37u, "switch");
    }
    return;
L_1008ac3e: ;
E_1008ac3e:
    t27 = (XI_GLOBAL(uint32_t, 0x104568fcu));
    XI_GLOBAL(uint32_t, 0x1035af48u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1035af44u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1035af40u) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (Camera_SetTargetIfMoved(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t27) + (80))), edi + 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (80))), edi, edx, esi, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t28 = xi_ld32(XI_PTR(unsigned char *, edi) + (160));
    *out_ebx = 0u;
    *out_eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
    *out_edx = t28;
    t29 = (XI_GLOBAL(uint32_t, 0x104568fcu));
    t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80));
    t31 = (Camera_PlaceRelativeToActor(0u, XI_CAST(unsigned char *, t30), 0x1035af40u, t28, eax, in_ebx, t30, edi, edx, esi, in_fswx, in_ebx, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t32 = in_ecx;
    t33 = machine_edx;
    XI_GLOBAL(uint32_t, 0x104804c8u) = (uint32_t)(0x3cu);
;
    *out_ecx = t32;
    *out_edx = t33;
    t34 = (YmScheduler_LoadAndExecute(0x78b8u, 0x30696466u, 0u, 0u, 0x3cu, edx, &pnx_callee_eax), 0u);
    t35 = in_ecx;
    t36 = machine_edx;
    XI_GLOBAL(uint32_t, 0x104807f3u) = (uint8_t)(2u);
;
    eax = (t34 & 0xffffff00u) | 2u;
    ecx = t35;
    edx = t36;
L_1008acae: ;
E_1008acae:
    if ((XI_GLOBAL(uint32_t, 0x1048098eu)) != 1u) goto L_1008aea0;
E_1008acbb:
    if ((XI_GLOBAL(uint32_t, 0x10482f1eu)) != 0u) goto L_1008aea0;
E_1008acc7:
    if ((uint8_t)eax != 0u) goto L_1008aea0;
E_1008accf:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t37 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x5eu, 0u, 0u);
    t38 = in_ecx;
    t39 = machine_edx;
    if (t37 == 0u)
    {
        eax = t37;
        goto L_1008aea0;
    }
    ecx = t38;
    edx = t39;
    esi = t37;
E_1008ace5:
    t40 = (XI_GLOBAL(uint32_t, 0x10485f98u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t40));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t41 = CliLocalTask_shared_step(0u, t40, in_ecx, edx, 0u, t40, edx);
    t42 = in_ecx;
    t43 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, esi) + (22), (uint8_t)((uint8_t)t41));
    t44 = (XI_GLOBAL(uint32_t, 0x104807f2u));
    xi_st8(XI_PTR(unsigned char *, esi) + (23), (uint8_t)((uint8_t)t44));
    t45 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(esi, 0x18u, 0u);
    XI_GLOBAL(uint32_t, 0x1048098eu) = (uint8_t)(2u);
;
    if (!(xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u & 1u))
    {
        eax = t45;
        goto L_1008aea0;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u;
E_1008ad24:
    *out_eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
    t46 = (XI_GLOBAL(uint32_t, 0x104568fcu));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t47 = (YmCameraManager_GetCameraPos(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t46) + (80))), 0x1035af40u, ebp, eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (80))), edi, edx, esi, edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1008ad3c: ;
E_1008ad3c:
    if (!(xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u & 1u)) goto L_1008aea0;
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u;
E_1008ad4e:
    XI_GLOBAL(uint32_t, 0x104804c3u) = (uint8_t)(1u);
;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t13 = (YmSoundElem_SetZoneVolume(0x3f800000u, edx, edx, 0x3f800000u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    *out_ecx = t14;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t16 = (CMoTask_CreateMode2(0u, 0x3f800000u, 0x1eu, eax, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t17 = in_ecx;
    t18 = machine_edx;
    *out_ecx = t17;
    *out_edx = t18;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t19 = (CMoTask_CreateMode1(0u, 0x3f800000u, 0x1eu, eax, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t20 = in_ecx;
    t21 = machine_edx;
    if (ebp == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_1008ada5;
    }
    eax = t19;
E_1008ad7e:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    t22 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));
    t23 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (412))))(ebp);
    t24 = in_ecx;
    t25 = machine_edx;
    if ((uint8_t)t23 == 0u)
    {
        eax = t23;
        ecx = t24;
        edx = t25;
        goto L_1008ada5;
    }
    eax = t23;
E_1008ad8d:
    if ((XI_GLOBAL(uint32_t, 0x10482f45u)) == 0u) goto L_1008aea0;
E_1008ad99:
    XI_GLOBAL(uint32_t, 0x104807f3u) = (uint8_t)(4u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1008ada5: ;
E_1008ada5:
    XI_GLOBAL(uint32_t, 0x104804c8u) = (uint32_t)(0x3cu);
;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t26 = (YmScheduler_LoadAndExecute(0x78b8u, 0x30696466u, 0u, 0u, 0x3cu, edx, &pnx_callee_eax), 0u);
    XI_GLOBAL(uint32_t, 0x104807f3u) = (uint8_t)(2u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1008add1: ;
E_1008add1:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t6 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    d9 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t11 = (XI_GLOBAL(uint32_t, 0x104804c8u)) - t10;
    t12 = (XI_GLOBAL(uint32_t, 0x104804c8u));
    XI_GLOBAL(uint32_t, 0x104804c8u) = (uint32_t)(t11);
;
    if ((int32_t)(t12 - t10) >= 0)
    {
        eax = t10;
        goto L_1008aea0;
    }
    eax = t10;
E_1008adef:
    XI_GLOBAL(uint32_t, 0x104807f3u) = (uint8_t)(3u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1008adfb: ;
E_1008adfb:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = (YmScheduler_LoadAndKill(0x78b8u, 0x30696466u, 0u, 0u, &pnx_callee_eax), 0u);
    XI_GLOBAL(uint32_t, 0x104807f3u) = (uint8_t)(0u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1008ae1a: ;
E_1008ae1a:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t48 = (YmScheduler_LoadAndKill(0x78b8u, 0x306f6466u, 0u, 0u, &pnx_callee_eax), 0u);
    XI_GLOBAL(uint32_t, 0x10482f1eu) = (uint8_t)(0u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1008ae39: ;
E_1008ae39:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t49 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t50 = in_ecx;
    t51 = machine_edx;
    d52 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d52);
    t53 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t54 = (XI_GLOBAL(uint32_t, 0x1047d69cu)) - t53;
    t55 = (XI_GLOBAL(uint32_t, 0x1047d69cu));
    XI_GLOBAL(uint32_t, 0x1047d69cu) = (uint32_t)(t54);
;
    if ((int32_t)(t55 - t53) >= 0)
    {
        eax = t53;
        goto L_1008aea0;
    }
    eax = t53;
E_1008ae53:
    XI_GLOBAL(uint32_t, 0x10482f1eu) = (uint8_t)(3u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1008ae5f: ;
E_1008ae5f:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t56 = (YmSoundElem_SetZoneVolume(0x3f800000u, edx, edx, 0x3f800000u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t57 = in_ecx;
    t58 = machine_edx;
    *out_ecx = t57;
    *out_edx = t58;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t59 = (CMoTask_CreateMode2(0u, 0u, 0x1eu, eax, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t60 = in_ecx;
    t61 = machine_edx;
    *out_ecx = t60;
    *out_edx = t61;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t62 = (CMoTask_CreateMode1(0u, 0u, 0x1eu, eax, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t63 = in_ecx;
    t64 = machine_edx;
    XI_GLOBAL(uint32_t, 0x1047d69cu) = (uint32_t)(0x3cu);
;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    t65 = (YmScheduler_LoadAndExecute(0x78b8u, 0x306f6466u, 0u, 0u, 0x3cu, edx, &pnx_callee_eax), 0u);
    XI_GLOBAL(uint32_t, 0x10482f1eu) = (uint8_t)(2u);
;
    eax = t65;
L_1008aea0: ;
E_1008aea0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
