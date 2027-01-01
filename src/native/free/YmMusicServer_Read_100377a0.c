/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100377a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMusicServer_Read_100377a0.h"
#include "CMoTask_Constructor_10074740.h"
#include "FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step_102455a0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

uint32_t YmMusicServer_Read(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg3, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (arg8 == 0u)
    {
        eax = arg8;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = 5u;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        if (arg8 == 1u)
        {
            eax = arg8 - 1u;
            ecx = (uint32_t)(uintptr_t)(self);
            edx = arg9;
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
        else
        {
            if (arg8 != 2u)
            {
                eax = arg8 - 2u;
                ecx = (uint32_t)(uintptr_t)(self);
                edx = 0u;
                ebx = in_ebx & 0xffffff00u;
            }
            else
            {
                *out_eax = arg8 - 2u;
                t1 = pnx_gcall_at((pnx_sp0_src - 0x10u), (XI_GLOBAL(uint32_t, 0x10329400u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
                t2 = xi_divu(t1, 6u);
                t3 = xi_modu(t1, 6u);
                eax = t2;
                ecx = 6u;
                edx = t3;
                ebx = (in_ebx & 0xffffff00u) | 1u;
            }
        }
    }
    if ((int32_t)edx < 0)
    {
        ebp = 0u;
        goto L_100377f4;
    }
    esi = edx;
L_100377df: ;
    *out_edx = edx;
    t4 = FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step(esi, (pnx_sp0_src - 0x18u));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int8_t)t4 >= 0)
    {
        eax = t4;
        ecx = t5;
        goto L_100377f1;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if ((int32_t)(esi - 1u) >= 0)
    {
        esi = esi - 1u;
        goto L_100377df;
    }
    ebp = 0u;
L_100377f4: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10351718u + ebp * 0xcu)) != 0u)
    {
        edx = ebp * 3u;
        edi = xi_ld32(XI_PTR(unsigned char *, 0x10351718u + ebp * 0xcu));
    }
    else
    {
        edx = ebp * 3u;
        edi = arg1;
    }
    if ((XI_GLOBAL(uint32_t, 0x10463944u)) != edi)
    {
        XI_GLOBAL(uint32_t, 0x10463944u) = (uint32_t)(edi);
        *out_edx = edx;
        t7 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x5cu, 4u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
        t8 = (*out_edx);
        t9 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, t7), t8, out_edx);
        t10 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
        if (t7 == 0u)
        {
            eax = t9;
        }
        else
        {
            eax = t9;
            edx = t10;
            esi = t7;
            CMoTask_Constructor(XI_CAST(unsigned char *, esi), eax, edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
            t11 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032a990u));
            if ((XI_GLOBAL(uint32_t, 0x10463948u)) == 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10463948u));
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10463948u));
                edx = t11;
                pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
                t12 = (*out_ecx);
                ecx = t12;
            }
            xi_st8(XI_PTR(unsigned char *, esi + 0x35u), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi + 0x34u), (uint8_t)((uint8_t)arg7));
            XI_GLOBAL(uint32_t, 0x10463948u) = (uint32_t)(esi);
            xi_st32(XI_PTR(unsigned char *, esi + 0x44u), (uint32_t)(arg4));
            xi_st32(XI_PTR(unsigned char *, esi + 0x3cu), (uint32_t)(edi));
            xi_st32(XI_PTR(unsigned char *, esi + 0x40u), (uint32_t)(arg3));
            xi_st32(XI_PTR(unsigned char *, esi + 0x48u), (uint32_t)(arg5));
            xi_st32(XI_PTR(unsigned char *, esi + 0x4cu), (uint32_t)(arg6));
            xi_st32(XI_PTR(unsigned char *, esi + 0x50u), (uint32_t)(ebp));
            xi_st8(XI_PTR(unsigned char *, esi + 0x54u), (uint8_t)((uint8_t)ebx));
            if ((int32_t)arg6 < 30)
            {
                xi_st32(XI_PTR(unsigned char *, esi + 0x4cu), (uint32_t)(0x1eu));
            }
            xi_st32(XI_PTR(unsigned char *, esi + 0x38u), (uint32_t)(0u));
            *out_eax = arg6;
            { pnx_callee_eax = (*out_eax); t13 = (glow_tasks_walk(esi, 5u, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            eax = t13;
        }
    }
    return eax;
L_100377f1: ;
    ebp = (uint32_t)(int8_t)eax;
    goto L_100377f4;
    return 0u;
}
