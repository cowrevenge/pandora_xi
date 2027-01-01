/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10037350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMusicServer_Play_10037350.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

void YmMusicServer_Play(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if ((XI_GLOBAL(uint32_t, 0x10463944u)) != arg1)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10463944u));
        XI_GLOBAL(uint32_t, 0x10463944u) = (uint32_t)(arg1);
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x5cu, 4u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t2 = (*out_edx);
        t3 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, out_edx);
        t4 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
        if (t1 != 0u)
        {
            eax = t3;
            edx = t4;
            esi = t1;
            *out_edx = edx;
            CMoTask_Constructor(XI_CAST(unsigned char *, esi), eax, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
            t5 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x1032a990u));
            if ((XI_GLOBAL(uint32_t, 0x10463948u)) == 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10463948u));
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10463948u));
                edx = t5;
                pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0x18u)), 0x12u, 0u, ecx, 0u, 1u, 1u);
                t6 = (*out_ecx);
                ecx = t6;
            }
            xi_st8(XI_PTR(unsigned char *, esi + 0x35u), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi + 0x34u), (uint8_t)((uint8_t)arg6));
            XI_GLOBAL(uint32_t, 0x10463948u) = (uint32_t)(esi);
            xi_st32(XI_PTR(unsigned char *, esi + 0x44u), (uint32_t)(arg3));
            xi_st32(XI_PTR(unsigned char *, esi + 0x3cu), (uint32_t)(arg1));
            xi_st32(XI_PTR(unsigned char *, esi + 0x40u), (uint32_t)(arg2));
            xi_st32(XI_PTR(unsigned char *, esi + 0x48u), (uint32_t)(arg4));
            xi_st32(XI_PTR(unsigned char *, esi + 0x4cu), (uint32_t)(arg5));
            xi_st32(XI_PTR(unsigned char *, esi + 0x50u), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi + 0x54u), (uint8_t)(0u));
            if ((int32_t)arg5 < 30)
            {
                xi_st32(XI_PTR(unsigned char *, esi + 0x4cu), (uint32_t)(0x1eu));
            }
            xi_st32(XI_PTR(unsigned char *, esi + 0x38u), (uint32_t)(0u));
            { pnx_callee_eax = (*out_eax); (glow_tasks_walk(esi, 5u, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        }
    }
    return;
}
